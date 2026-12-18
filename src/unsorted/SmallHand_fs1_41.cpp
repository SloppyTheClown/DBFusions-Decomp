// armcc: 4.1
// FusionStudio-cited batch fs1 (library zone, armcc 4.1); names pending review in Analysis names_fusionstudio_review
// Small library-zone functions (0x100000-0x3FFFFF) matched by hand (list fs1,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x198EA8: forward the global object at 0x6FFA80 to 0x15FD14.
extern "C" char DAT_006ffa80[];
extern "C" void FUN_0015fd14(void* object);
extern "C" void FUN_00198ea8() { FUN_0015fd14(DAT_006ffa80); }

// --- 0x11BFC8: call the next function (0x11BFD4) with 0 and 3.
extern "C" int FUN_0011bfd4(void* object, int zero, int three);
extern "C" int FUN_0011bfc8(void* object) { return FUN_0011bfd4(object, 0, 3); }

// --- 0x11BAE4: FPSCR = flush-to-zero (bit 24) | default NaN (bit 25)
// (FusionStudio: Vfp_SetFpscrFlushToZero, pending review).
extern "C" __attribute__((noinline)) void FUN_0011bae4()
{
    register u32 fpscr __asm("fpscr");
    fpscr = 0x3000000; // FZ | DN
}

// --- 0x11BAD0: two init calls, then the FPSCR setup above (tail call made a nop by armlink)
// (FusionStudio: Vfp_SetDefaultFpscr, pending review).
extern "C" void FUN_00110400();
extern "C" void FUN_0011044c();
extern "C" void FUN_0011bad0()
{
    FUN_00110400();
    FUN_0011044c();
    FUN_0011bae4();
}

// --- 0x13F120: allocate through the engine heap held at word 4 of 0x6FECDC
// (FusionStudio: Engine_Alloc, pending review).
struct Engine6fecdc { int x0; int heap; };
extern "C" Engine6fecdc DAT_006fecdc;
extern "C" int FUN_00157214(int size, int align, int heap);
extern "C" int FUN_0013f120(int size, int align) { return FUN_00157214(size, align, DAT_006fecdc.heap); }

// --- 0x17FF24: pass bit 8 of the halfword at +0x10 to the next function (0x17FF34).
struct Obj17ff24 { char p0[0x10]; u16 flags; };
extern "C" int FUN_0017ff34(int bit);
extern "C" int FUN_0017ff24(Obj17ff24* o) { return FUN_0017ff34((o->flags >> 8) & 1); }

// --- 0x12BEA8: add a byte count to the global counter at 0x6FF1AC
// (FusionStudio: GxCmdList_AccountBytes, pending review).
extern "C" int DAT_006ff1ac;
extern "C" void FUN_0012bea8(int value) { DAT_006ff1ac += value; }

// --- 0x15D73C: forward four args plus a constant 1 on the stack to 0x16ABE4
// (FusionStudio: nngx_AddRequestDmaCommand, pending review).
extern "C" int FUN_0016abe4(int a, int b, int c, int d, int one);
extern "C" int FUN_0015d73c(int a, int b, int c, int d) { return FUN_0016abe4(a, b, c, d, 1); }

// --- 0x1604B4: the object at 0x6FFB78 plus 0x80, or null
// (FusionStudio: Gx_GetFallbackRegionBase, pending review).
extern "C" char* DAT_006ffb78;
extern "C" char* FUN_001604b4()
{
    char* base = DAT_006ffb78;
    if (base != 0) base += 0x80; // region starts 0x80 into the object
    return base;
}

// --- 0x179124: is word 4 of 0x6FFB5C set (FusionStudio: Gx_IsSecondaryRegionEnabled, pending review).
struct Gx6ffb5c { int x0; int enabled; };
extern "C" Gx6ffb5c DAT_006ffb5c;
extern "C" bool FUN_00179124() { return DAT_006ffb5c.enabled != 0; }

// --- 0x13A94C: word 4 = 0x1377E8(word 0, mask, flags); the last two are passed through in their registers.
struct Obj13a94c { int x0; int x4; };
extern "C" int FUN_001377e8(int value, int mask, int flags);
extern "C" int FUN_0013a94c(Obj13a94c* o, int mask, int flags)
{
    int result = FUN_001377e8(o->x0, mask, flags);
    o->x4 = result;
    return result;
}

// --- 0x15558C: zero the three words at 0x79BF24.
struct Three79bf24 { int a; int b; int c; };
extern "C" Three79bf24 DAT_0079bf24;
extern "C" void FUN_0015558c()
{
    DAT_0079bf24.a = 0;
    DAT_0079bf24.b = 0;
    DAT_0079bf24.c = 0;
}

// --- 0x16CFF8: set bit (index + 1) of word 8 (FusionStudio: GxState_SetDirtyBit, pending review).
struct Obj16cff8 { int x0; int x4; u32 dirty; };
extern "C" void FUN_0016cff8(Obj16cff8* o, int index) { o->dirty |= 1u << (index + 1); }

// --- 0x13E840: seed a random generator: state = {seed, 0, 0, 1, 0} (FusionStudio: Rng_Seed, pending review).
struct Rng13e840 { u32 x0; u32 x4; u32 x8; u32 xc; u32 x10; };
extern "C" void FUN_0013e840(Rng13e840* r, u32 seed)
{
    r->x8 = 0;
    r->x10 = 0;
    r->xc = 1;
    r->x0 = seed;
    r->x4 = 0;
}

// --- 0x160204: leave a recursive lock: on the last leave clear the owner and
// release (FusionStudio: RecursiveLock_Leave, pending review).
struct Lock160204 { int x0; int owner; int count; };
extern "C" void FUN_0015ff38(Lock160204* lock);
extern "C" void FUN_00160204(Lock160204* lock)
{
    if (--lock->count == 0) {
        lock->owner = 0;
        FUN_0015ff38(lock);
    }
}

// --- 0x19B8E4: when flag is set, 0x1AF260(word 0x20, value, 1), else value.
struct Obj19b8e4 { char p0[0x20]; int x20; };
extern "C" int FUN_001af260(int a, int value, int one);
extern "C" int FUN_0019b8e4(Obj19b8e4* o, int value, int flag)
{
    int result = value;
    if (flag != 0) result = FUN_001af260(o->x20, value, 1);
    return result;
}

// --- 0x13D7E4: clear fields, set word 0x18, then continue in 0x13D808 (tail call made a nop by armlink).
struct Obj13d7e4 { int x0; int x4; int x8; int xc; int x10; u8 x14; u8 x15; char p16[2]; int x18; };
extern "C" void FUN_0013d808(Obj13d7e4* o, int a, int b);
extern "C" void FUN_0013d7e4(Obj13d7e4* o, int a, int b)
{
    o->x18 = b;
    o->x0 = 0;
    o->x4 = 0;
    o->x8 = 0;
    o->x10 = 0;
    o->x14 = 0;
    o->x15 = 0;
    FUN_0013d808(o, a, b);
}

// --- 0x150F1C: get a service handle; fails when srv is not ready (word 4 of 0x6FF688)
// or the name is longer than 8 (FusionStudio: Srv_GetServiceHandle, pending review).
// The 4th arg is passed through untouched (retail keeps r3 free and uses ip).
struct Srv6ff688 { int x0; int sessionCount; };
extern "C" Srv6ff688 DAT_006ff688;
extern "C" int FUN_0011d394(u32* out, const char* name, int length, int flags);
extern "C" int FUN_00150f1c(u32* out, const char* name, int length, int flags)
{
    if (DAT_006ff688.sessionCount <= 0) return (int)0xd8a067f8; // result: srv not initialised
    if (length > 8) return (int)0xd9006405;                      // result: name too long (8 = max service name)
    return FUN_0011d394(out, name, length, flags);
}

// --- 0x11A4A4: word at the offset stored in entry i of a table with u16 entries
// (byte 8 <= 1) or u32 entries; table and data start at +dataOffset (+4 for entries).
struct Table11a4a4 { char p0[8]; u8 wide; char p9[0xb]; int dataOffset; };
struct Owner11a4a4 { char p0[0x58]; Table11a4a4* table; };
extern "C" int FUN_0011a4a4(Owner11a4a4* o, u32 index)
{
    Table11a4a4* t = o->table;
    char* base = (char*)t + t->dataOffset;
    char* entries = base + 4;
    char* entry;
    if (t->wide <= 1) entry = (char*)((u16*)entries)[index];
    else entry = (char*)((u32*)entries)[index];
    return *(int*)(entry + (u32)base); // offset first gives retail's `ldr r0, [r1, r0]`
}

// --- 0x15FC88: write GPU command words (optional 4-word header first); returns the new end.
extern "C" u32* FUN_0015fc88(u32* p, int withHeader)
{
    if (withHeader != 0) {
        *p++ = 0;
        *p++ = 0x200080; // GPU command header word
        *p++ = 0;
        *p++ = 0;
    }
    *p++ = 0x13000;  // GPU command value
    *p++ = 0xf0080;  // GPU command header word
    return p;
}
