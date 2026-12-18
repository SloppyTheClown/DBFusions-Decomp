// Game functions matched by hand (batch c15j, gs list 25, 2026-12-13, armcc 5.04).
// gs list 25 (game functions 0x104-0x180 bytes): matched with armcc 5.04
#include "game/character_limit.h"
typedef unsigned int u32;

// --- 0x3EF3E0: event handler: mode 2 sets a label from a table, mode 0 checks two event names
struct Event3ef { char p0[0x64]; int value; char p1[0x1b0 - 0x68]; char name[1]; };
struct Obj3ef { char p0[0x3fc]; void* label; };
extern "C" int FUN_00303144(const char* a, const char* b);
extern "C" void FUN_0013cc0c(void* label, u32 text, int a, int b, u32 extra);
extern "C" void FUN_003f2948(Obj3ef* self, int index, int flag);
extern "C" void FUN_003f2b68(void* self, u32 hash, int flag, const void* arg);
extern "C" u32 DAT_006fe9b8; // global text-extra word
extern "C" u32 DAT_005e3d40[]; // label text id per value

extern "C" int FUN_003ef3e0(Obj3ef* self, Event3ef* ev, int mode)
{
    if (mode != 0) {
        if (mode == 2) {
            int v = ev->value;
            if (v != -1) {
                FUN_0013cc0c(self->label, DAT_005e3d40[v], 1, 0, DAT_006fe9b8);
            }
        }
    } else {
        if (FUN_00303144(ev->name, "back") == 0) { // 0 = equal
            FUN_003f2948(self, -1, 1);
        } else if (FUN_00303144(ev->name, "default01") == 0) {
            u32 v = ev->value;
            if (v == 0) FUN_003f2b68(self, 0x6dfd148e, 1, 0); // screen hashes per choice
            else if (v == 1) FUN_003f2b68(self, 0x02526f6f, 1, 0);
            else if (v == 2) FUN_003f2b68(self, 0xc622ffbc, 1, 0);
        }
    }
    return 1;
}

// --- 0x3BECD4: pick a menu tab (1..3): reset the tab list, show the tab's entry, then select it; tail-calls 0x3BEDE8
struct Tabs3be { char p0[1]; };
struct Obj3be { char p0[0x88]; Tabs3be tabs; };
extern "C" void FUN_003beff4(Tabs3be* tabs, int index);
extern "C" int FUN_003be538(Tabs3be* tabs, int slot);
extern "C" void FUN_003f0b80(Obj3be* self, int tab, int a, int entry);
extern "C" void FUN_003bede8(Tabs3be* tabs, int entry, int flag);

extern "C" void FUN_003becd4(Obj3be* self, int tab)
{
    FUN_003beff4(&self->tabs, 0);
    switch (tab) {
    case 1:
        FUN_003f0b80(self, 0, 0, FUN_003be538(&self->tabs, 0));
        FUN_003bede8(&self->tabs, FUN_003be538(&self->tabs, 0), 1);
        break;
    case 2:
        FUN_003f0b80(self, 1, 0, FUN_003be538(&self->tabs, 4));
        FUN_003bede8(&self->tabs, FUN_003be538(&self->tabs, 4), 1);
        break;
    case 3:
        FUN_003f0b80(self, 2, 0, FUN_003be538(&self->tabs, 6));
        FUN_003bede8(&self->tabs, FUN_003be538(&self->tabs, 6), 1);
        break;
    }
    FUN_003bede8(&self->tabs, 0, 1);
}

// Shared by 0x38161C / 0x381918 / 0x381E2C / 0x382834 (same code, only the per-entry value getter differs):
// for each of the 0x440 ids, loaded ones get a value from the getter and go to the front of ids,
// 0x3807A4 consumes ids+values, then the ids that are not loaded are appended after them.
static inline void Fill381(int* p, u32 n, int v) { while (n--) *p++ = v; }
struct Res381 { void* node; unsigned char owned; };
struct Mgr381 { int w0; char p0[0x10]; void* table; };
extern "C" int FUN_0058eee0(void* table, int id); // is id loaded
extern "C" u32 FUN_0058fe18(void* table, int id);
extern "C" Res381* FUN_003a0bdc(Res381* o, u32 key, int v);
extern "C" void* FUN_00422ef0();
extern "C" void FUN_00424038(void* g, void* node);
extern "C" void FUN_003807a4(Mgr381* m, int* ids, int* values);
extern "C" int FUN_00588678(void* node, int a);
extern "C" int FUN_00588aa8(void* node, int a);
extern "C" int FUN_0058a1f8(void* node);
extern "C" int FUN_0058a100(void* node, int a);

// per-function value getters
struct Get588678 { static int Get(void* node) { return FUN_00588678(node, 0); } };
struct Get588aa8 { static int Get(void* node) { return FUN_00588aa8(node, 0); } };
struct Get58a1f8 { static int Get(void* node) { return FUN_0058a1f8(node); } };
struct Get58a100 { static int Get(void* node) { return FUN_0058a100(node, 0); } };

template <class Getter> static inline void CollectIds381(Mgr381* m, int* ids)
{
    u32 missingCount = 0;
    int values[CHARACTER_LIMIT]; // one slot per id (0x440 ids)
    int missing[CHARACTER_LIMIT];
    Fill381(values, CHARACTER_LIMIT, -1);
    int count = 0;
    for (u32 id = 0; id < CHARACTER_LIMIT; id++) {
        if (FUN_0058eee0(m->table, id)) {
            Res381 r;
            FUN_003a0bdc(&r, FUN_0058fe18(m->table, id), m->w0);
            values[count] = Getter::Get(r.node);
            ids[count] = id;
            count++;
            if (r.owned) {
                FUN_00424038(FUN_00422ef0(), r.node);
            }
        } else {
            missing[missingCount++] = id;
        }
    }
    FUN_003807a4(m, ids, values);
    for (u32 j = 0; j < missingCount; j++) ids[count + j] = missing[j];
}

// --- 0x38161C: CollectIds381 with getter 0x588678
extern "C" void FUN_0038161c(Mgr381* m, int* ids) { CollectIds381<Get588678>(m, ids); }
// --- 0x381918: CollectIds381 with getter 0x588AA8
extern "C" void FUN_00381918(Mgr381* m, int* ids) { CollectIds381<Get588aa8>(m, ids); }
// --- 0x381E2C: CollectIds381 with getter 0x58A1F8 (one argument)
extern "C" void FUN_00381e2c(Mgr381* m, int* ids) { CollectIds381<Get58a1f8>(m, ids); }
// --- 0x382834: CollectIds381 with getter 0x58A100
extern "C" void FUN_00382834(Mgr381* m, int* ids) { CollectIds381<Get58a100>(m, ids); }
// --- 0x554B84: add a path to a 16-entry list; paths not found as-is get a "patch:/" or "rom:/" prefix
struct FileInfo554 { char raw[0x28]; };
struct PathList554 { int w0; char paths[16][0x80]; int selected; char p0[0x844 - 0x808]; int count; int w848; };
extern "C" void* FUN_001541b8();
extern "C" void FUN_001733cc(void* fs, const char* path, FileInfo554* info, int* found);
extern "C" int FUN_0011f308(const char* path);
extern "C" void FUN_001567a4(PathList554* self);
extern "C" void FUN_00300660(char* dst, const char* src);
extern "C" int FUN_0013775c(const char* path);
extern "C" void FUN_00153884(char* dst, const char* path, const char* prefix);
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" void FUN_00554b84(PathList554* self, const char* path)
{
    if (self->count >= 16) return; // 16 path slots
    char buf[0x100];
    FileInfo554 info;
    int found;
    FUN_001733cc(FUN_001541b8(), path, &info, &found);
    if (found == 0 && FUN_0011f308(path) == 0) return;
    FUN_001567a4(self);
    if (found) {
        FUN_00300660(self->paths[self->count], path);
    } else {
        __aeabi_memclr4(buf, sizeof(buf));
        if (FUN_0013775c(path)) FUN_00153884(buf, path, "patch:/");
        else FUN_00153884(buf, path, "rom:/");
        FUN_00300660(self->paths[self->count], buf);
    }
    self->selected = -1;
    self->count++;
    self->w848 = 0;
}
