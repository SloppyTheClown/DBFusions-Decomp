// armcc: 4.1
// FusionStudio-cited batch fs2 (library zone, armcc 4.1); names pending review
// fs2 hand matches (library zone), armcc 4.1
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

struct HandleEntry { int key; void* object; };
struct HandleTable { HandleEntry* entries; u32 count; };

struct Regions6ffb54 { int secondaryDelta; int primaryDelta; };
extern "C" Regions6ffb54 DAT_006ffb54; // address deltas per region

// --- 0x1188B0: look up a handle; return the object's signed byte at +0x97, 1 when missing
struct Obj1188b0 { u8 p0[0x97]; signed char value; };
extern "C" int FUN_001188b0(HandleTable* table, int key)
{
    if (key != 0 && key != -1) { // 0 and -1 are the invalid handles
        u32 slot = (table->count - 1) & key;
        if (table->entries[slot].key == key) {
            Obj1188b0* o = (Obj1188b0*)table->entries[slot].object;
            if (o != 0) return o->value;
        }
    }
    return 1;
}

// --- 0x124698: look up a handle; return the resource word at +0x90, -1 when missing (FusionStudio: Resource_GetMetadata, pending review)
struct Obj124698 { u8 p0[0x90]; int metadata; };
extern "C" int FUN_00124698(HandleTable* table, int key)
{
    if (key != 0 && key != -1) { // 0 and -1 are the invalid handles
        u32 slot = (table->count - 1) & key;
        if (table->entries[slot].key == key) {
            Obj124698* o = (Obj124698*)table->entries[slot].object;
            if (o != 0) return o->metadata;
        }
    }
    return -1;
}

// --- 0x16D010: set register value i (at +0x800); mark it dirty unless unchanged and not forced
struct Regs16d010 { int p0; u32 usedMask; u32 dirtyMask; u8 p0c[0x800 - 0xc]; int values[32]; };
extern "C" void FUN_0016d010(Regs16d010* r, int index, int value, int force)
{
    if (force == 0 && r->values[index] == value) return;
    r->values[index] = value;
    r->dirtyMask |= 1 << (index + 1); // bit 0 = whole-block dirty, bit i+1 = value i
    u32 bit = 1 << index;
    if (!(r->usedMask & bit)) r->usedMask |= bit;
}

// --- 0x145994: descriptor finished: store its block length, flush it, mark done, recycle (FusionStudio: GxQueue_OnDescriptorComplete, pending review)
struct Blk145994 { int p0; int p4; u32 length; };
struct Desc145994 { int p0; char* start; int size; u32 flags; };
struct Q145994 { u8 p0[0x30]; int pending; Blk145994* block; };
extern "C" void FUN_0015d734(char* start, int size);
extern "C" void FUN_00145994(Q145994* q, Desc145994* d)
{
    Blk145994* b = q->block;
    b->length = (u32)(d->start + d->size - (char*)b - 0x18) >> 3; // 0x18 = block header, 8-byte units
    FUN_0015d734(d->start, d->size);
    d->flags |= 4; // 4 = completed
    d->size = q->pending;
    q->block = 0;
    q->pending = 0;
}

// --- 0x16D764: if slot idx changed, notify the active object; slot 0 remembers this->x104
extern "C" int DAT_0079bf24[]; // current id per slot
struct Obj16d764 { u8 p0[0x104]; int id; };
struct Ctx16d764 { u8 p0[0xc]; void* target; };
extern "C" Ctx16d764* FUN_00181e5c();
extern "C" void FUN_00180094(void* target, int idx, Obj16d764* o);
extern "C" void FUN_0016d764(Obj16d764* o, int idx)
{
    int cur = DAT_0079bf24[idx];
    if (cur != 0 && o->id == cur) return;
    void* target = FUN_00181e5c()->target;
    if (target != 0) FUN_00180094(target, idx, o);
    if (idx == 0) DAT_0079bf24[0] = o->id;
}

// --- 0x12BEC0: start the pending request when idle; a 0x300 request runs the three hooks
struct Req12bec0 { u8 p0[0x20]; int limit; int p24; int pos; int type; };
struct State12bec0 { u8 p0[0x11]; u8 busy; u8 started; u8 p13[0x9c - 0x13]; Req12bec0* pending; Req12bec0* current; };
extern "C" State12bec0 DAT_0079bf30;
extern "C" void FUN_0015129c();
extern "C" void FUN_001459ec();
extern "C" void FUN_001512ac();
extern "C" void FUN_0012bec0()
{
    Req12bec0* r = DAT_0079bf30.pending;
    if (r == 0) return;
    if (DAT_0079bf30.busy) return;
    DAT_0079bf30.current = r;
    DAT_0079bf30.started = 1;
    if (r->pos >= r->limit) return;
    DAT_0079bf30.busy = 1;
    if (r->type != 0x300) return; // 0x300 = request type that needs the hooks
    FUN_0015129c();
    FUN_001459ec();
    FUN_001512ac();
}

// --- 0x179188: translate addr into the primary region if [addr, addr+size) lies inside it, else 0 (FusionStudio: Gx_IsInPrimaryRegion, pending review)
extern "C" u32 FUN_001603d0();
extern "C" u32 FUN_001602d0();
extern "C" u32 FUN_00179188(u32 addr, u32 size)
{
    u32 end = addr + size;
    u32 base = FUN_001603d0();
    u32 top = FUN_001602d0(); // region size, then turned into the region end
    top += base;
    if (base <= addr && addr <= top) {
        if (base <= end && end <= top && addr < end) return DAT_006ffb54.primaryDelta + addr;
    }
    return 0;
}

// --- 0x15FC30: write the fixed register-reset command words (4 more when full); returns the new end
extern "C" int* FUN_0015fc30(int* cmd, int full)
{
    if (full) {
        *cmd++ = 0;
        *cmd++ = 0x200080;
        *cmd++ = 0;
        *cmd++ = 0;
    }
    *cmd++ = 0;
    *cmd++ = 0xf008f;
    *cmd++ = 1;
    *cmd++ = 0xf01c6;
    *cmd++ = 0;
    *cmd++ = 0xf01c2;
    return cmd;
}

// --- 0x13A7A4: set the image's c/d values, re-run setup, take the descriptor's sampler when all 4 nibbles agree (FusionStudio: Jefc_UpdateImageSampler, pending review)
// ab/cd: two 4-bit fields packed high/low in one byte
struct Desc13a7a4 { u8 p0[0xf]; u8 ab; u8 p10[2]; u8 cd; u8 p13[0x20 - 0x13]; int sampler; };
struct Obj13a7a4 { u8 p0[0x100]; Desc13a7a4** desc; int sampler; u8 p108[0x116 - 0x108]; u8 a; u8 b; u8 c; u8 d; };
extern "C" void FUN_001378c8(Obj13a7a4* o, int z, int c, int d);
extern "C" void FUN_0013a7a4(Obj13a7a4* o, u8 c, u8 d)
{
    o->c = c;
    o->d = d;
    FUN_001378c8(o, 0, c, d);
    Desc13a7a4* desc = *o->desc;
    int sampler;
    if (o->a == desc->ab >> 4 && o->b == (desc->ab & 0xf) && o->c == desc->cd >> 4 && o->d == (desc->cd & 0xf))
        sampler = desc->sampler;
    else
        sampler = 0;
    o->sampler = sampler;
}
