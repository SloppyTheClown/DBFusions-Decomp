// armcc: 4.1
// Hand-matched small functions, list fs5 (FusionStudio-cited starts, 2026-12-14).
// Library-zone functions (0x100000-0x3FFFFF) matched by hand (list fs5,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x19B1AC: append the 14-word texture-combiner style command block of one item; returns the new end
struct Item19b1ac {
    u8 kind;            // +0x00: selects the register block (0x140 + 16*kind)
    u8 flag1, flag2, flag3; // +0x01..3: booleans packed into word 10
    u8 c4, c5, c6;      // +0x04: colour triple 3
    u8 c7, c8, c9;      // +0x07: colour triple 4
    u8 cA, cB, cC;      // +0x0a: colour triple 1
    u8 cD, cE, cF;      // +0x0d: colour triple 2
    int x10, x14;
    u8 mode;            // +0x18: low bits of word 10
    u8 p19[3];
    int x1c, x20, x24, x28;
};
extern "C" u32* FUN_0019b1ac(Item19b1ac* s, u32* cmd)
{
    u32 reg = 0x140 + (s->kind << 4); // register id of this item's block (0x140 + 16*kind)
    *cmd++ = s->cB << 10 | s->cA << 20 | s->cC;
    *cmd++ = reg | 0x80000000 | 0xbf0000; // burst header: consecutive write, 12 extra words
    *cmd++ = s->cF | (s->cE << 10 | s->cD << 20);
    *cmd++ = s->c6 | (s->c5 << 10 | s->c4 << 20);
    *cmd++ = s->c9 | (s->c8 << 10 | s->c7 << 20);
    *cmd++ = s->x10;
    *cmd++ = s->x14;
    *cmd++ = s->x24;
    *cmd++ = s->x28;
    *cmd++ = 0;
    *cmd++ = s->mode | (s->flag1 != 0) << 1 | ((s->flag2 != 0) << 2 | (s->flag3 != 0) << 3);
    *cmd++ = s->x1c;
    *cmd++ = s->x20;
    *cmd++ = 0;
    return cmd;
}
// --- 0x1842C0: write the three per-light packed words (registers 0x1D0-0x1D2) from the 7 light entries; returns the new end
struct Ent1842c0 { u8 a; signed char off; u8 c; u8 pad; }; // 4 bytes per entry; `off` is signed (retail splits the base for ldrsb range)
struct Obj1842c0 { u8 p0[0x194]; Ent1842c0 e[7]; };
extern "C" u32* FUN_001842c0(Obj1842c0* o, u32* cmd)
{
    *cmd++ = (o->e[0].off == 0) << 1 | (o->e[1].off == 0) << 5 | (o->e[2].off == 0) << 9 | (o->e[3].off == 0) << 13
           | (o->e[4].off == 0) << 17 | (o->e[5].off == 0) << 21 | (o->e[6].off == 0) << 25;
    *cmd++ = 0xf01d0; // register 0x1D0, all bytes
    *cmd++ = o->e[0].a | o->e[1].a << 4 | (o->e[2].a << 8 | o->e[3].a << 12) | o->e[4].a << 16 | o->e[5].a << 20 | o->e[6].a << 24;
    *cmd++ = 0xf01d1; // register 0x1D1
    *cmd++ = o->e[0].c | o->e[1].c << 4 | (o->e[2].c << 8 | o->e[3].c << 12) | o->e[4].c << 16 | o->e[5].c << 20 | o->e[6].c << 24;
    *cmd++ = 0xf01d2; // register 0x1D2
    return cmd;
}

// --- 0x184448: append the 6-word colour block of one light (not on list fs5: fs3 near miss closed with the 0x19B1AC spelling)
struct Light184448 { u8 index; u8 p1[3]; u8 c4, c5, c6, c7, c8, c9, cA, cB, cC, cD, cE, cF; }; // four colour triples from +4
extern "C" u32* FUN_00184448(Light184448* s, u32* cmd)
{
    u32 reg = 0x140 + (s->index << 4); // light registers 0x140 + 16*index
    *cmd++ = s->cB << 10 | s->cA << 20 | s->cC;
    *cmd++ = reg | 0x80000000 | 0x3f0000; // burst header: consecutive write, 4 extra words
    *cmd++ = s->cF | (s->cE << 10 | s->cD << 20);
    *cmd++ = s->c6 | (s->c5 << 10 | s->c4 << 20);
    *cmd++ = s->c9 | (s->c8 << 10 | s->c7 << 20);
    *cmd++ = 0;
    return cmd;
}

// --- 0x193748: release id `idx`: clear its direct entry, or remove it from the slot that references it and reset that slot when it becomes empty (FusionStudio: Pica_UnlinkArraySource, pending review)
struct Slot193748 { int count; int p4[3]; int values[12]; int ids[12]; }; // 0x70 bytes
struct Ent193748 { u8 active; u8 p1[19]; };                                // 0x14 bytes
struct Obj193748 {
    int dirty;               // +0x000
    u8 p4[0x154 - 4];
    u8 used[12];             // +0x154
    Slot193748 slots[12];    // +0x160
    Ent193748 entries[12];   // +0x6a0
};
extern "C" void FUN_00193748(Obj193748* o, int idx)
{
    if (!o->used[idx]) return;
    o->dirty = 0;
    if (o->entries[idx].active) {
        o->entries[idx].active = 0;
        o->used[idx] = 0;
        return;
    }
    for (u32 s = 0; s < 12; s++) {
        if (o->slots[s].count == 0) continue;
        for (u32 i = 0; i < 12; i++) {
            if (o->slots[s].ids[i] == idx) {
                o->slots[s].ids[i] = -1; // free marker
                o->used[idx] = 0;
                Slot193748* slot = &o->slots[s];
                if (slot->count == 0) return;
                for (u32 j = 0; j < 12; j++) {
                    if (slot->ids[j] != -1) return;
                }
                slot->count = 0;
                for (u32 k = 0; k < 12; k++) slot->values[k] = 0;
                return;
            }
        }
    }
}

// --- 0x12BF20: close the current command list segment: append the flush / finalize commands, record the segment entry and kick the queue
struct Entry12bf20 {
    u8 valid;        // +0x00
    u8 p1[3];
    char* start;     // +0x04: first byte of the segment
    int size;        // +0x08: bytes in the segment
    u32 flags;       // +0x0c
    int p10[3];
};                   // 0x1c bytes
struct CmdList12bf20 {
    u32 key;
    char* begin;          // +0x04: buffer start
    int size;             // +0x08
    int used;             // +0x0c: bytes written so far
    int p10;
    int segmentStart;     // +0x14: offset where the open segment began
    Entry12bf20* entries; // +0x18
    int p1c;
    int entryCount;       // +0x20
    int p24[4];
    int callback;         // +0x34
    int p38;
    u8 p3c;
    u8 flag3d;            // +0x3d
};
struct Owner12bf20 {
    u8 p0[0x11];
    u8 busy;              // +0x11
    u8 started;           // +0x12
    u8 p13[0x9c - 0x13];
    CmdList12bf20* current;  // +0x9c
    CmdList12bf20* running;  // +0xa0
};
extern "C" Owner12bf20 DAT_0079bf30;
extern "C" u32* DAT_006ff1ac; // current write pointer
extern "C" u32* DAT_006ff1b0; // buffer end
extern "C" void FUN_00145994(CmdList12bf20* list, Entry12bf20* entry);
extern "C" void FUN_0015129c();
extern "C" void FUN_001459ec();
extern "C" void FUN_001512ac();
// Append one (value, header) command if the buffer has room. A macro: retail loads the constants after the room check.
#define Put12bf20(value, header) do { if (DAT_006ff1ac < DAT_006ff1b0) { *DAT_006ff1ac++ = (value); *DAT_006ff1ac++ = (header); } } while (0)
extern "C" void FUN_0012bf20()
{
    CmdList12bf20* list = DAT_0079bf30.current;
    list->used = (char*)DAT_006ff1ac - list->begin;
    if (list->used & 8) {
        list->used += 0x18; // three 8-byte commands follow
    } else {
        list->used += 0x20; // one padding command keeps the list 16-byte aligned
        Put12bf20(0, 0x8025e);
    }
    Put12bf20(1, 0xf0111);
    Put12bf20(1, 0xf0110);
    Put12bf20(0x12345678, 0xf0010);
    Entry12bf20* entry = &list->entries[list->entryCount];
    entry->valid = 1;
    entry->start = list->begin + list->segmentStart;
    entry->size = list->used - list->segmentStart;
    if (list->callback) FUN_00145994(list, entry);
    entry->flags &= ~2;
    if (list->flag3d) entry->flags |= 1;
    list->segmentStart = list->used;
    FUN_0015129c();
    list->entryCount++;
    if (DAT_0079bf30.running == list && DAT_0079bf30.started && !DAT_0079bf30.busy) {
        DAT_0079bf30.busy = 1;
        FUN_001459ec();
    }
    FUN_001512ac();
}
