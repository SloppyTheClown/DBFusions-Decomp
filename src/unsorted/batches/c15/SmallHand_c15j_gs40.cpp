// Game functions matched by hand (batch c15j, gs list 40, 2026-12-13, armcc 5.04).
// list 40 matches (armcc 5.04)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void* DAT_006fef00;
extern "C" int DAT_006fecdc;
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);
extern "C" int FUN_00124574(void* loader, const char* path, int mode, int heap);
extern "C" int FUN_0016e334(void* m, const char* path);
// --- 0x454eb0: load battle/field/<name>/<name>_event.bin if it exists
extern "C" char DAT_00454fe0[];
// the format string is shared with another function of the same unit; it sits in that function's literal pool at 0x4604c0
extern const char DAT_004604c0[];
struct Obj454e { char p0[0x24]; void* x24; u16 x28; u8 x2a; char p2b; int x2c; };
extern "C" void FUN_00454eb0(Obj454e* self, const char* name)
{
    char path[0x40];
    FUN_00100050(path, 0x40, DAT_004604c0, "battle", name, name);
    if (FUN_0016e334(DAT_006fef00, path) == 0) {
        self->x2c = 0;
    } else {
        self->x2c = FUN_00124574(DAT_006fef00, path, 1, DAT_006fecdc);
    }
    self->x24 = DAT_00454fe0;
    self->x28 = 0;
    self->x2a = 0;
}

// --- 0x5907c4: count list entries whose (a,b) pair equals the given pair in either order
struct E5907c4 { int a; int b; char p8[0x84]; };
struct Obj5907c4 { char p0[0x2f0]; E5907c4* list; unsigned int n; };
extern "C" int FUN_005907c4(Obj5907c4* self, int a, int b)
{
    int count = 0;
    for (unsigned int i = 0; i < self->n; i++) {
        if ((self->list[i].a == a && self->list[i].b == b) || (self->list[i].a == b && self->list[i].b == a)) count++;
    }
    return count;
}

// --- 0x3f85c4: release the object's node, the 10 entries' handles, and clear the four slots at +0x64a0..+0x64b8
// Entry 0 starts at the object's base; entries are 0xa0c bytes (retail multiplies the index by 0x283 words).
struct Entry3f85c4 { u8 p0[0x28]; int f28; u8 p2c[0x58 - 0x2c]; u8 resource58[0x9fc - 0x58]; int handle9fc; u8 pa00[0xa0c - 0xa00]; };
struct Obj3f85c4 { u8 p0[0x14]; int node14; };
struct Slots3f85c4 { u8 p[0x4a0]; int s4a0; int p4a4; int s4a8; int p4ac; int s4b0; int p4b4; int s4b8; };
struct Global3f85c4 { u8 p[0x50c]; int pool50c; };
extern "C" void FUN_005398e8(int node);
extern "C" void FUN_00559480(int pool, int handle);
extern "C" void FUN_001238a0(void* resource);
extern "C" Global3f85c4* DAT_006fd868;
extern "C" void FUN_003f85c4(Obj3f85c4* o) {
    if (o->node14) { FUN_005398e8(o->node14); o->node14 = 0; }
    for (u32 i = 0; i < 10; i++) {
        Entry3f85c4* entries = (Entry3f85c4*)o;
        if (entries[i].f28) entries[i].f28 = 0;
        if (entries[i].handle9fc) {
            FUN_00559480(DAT_006fd868->pool50c, entries[i].handle9fc);
            entries[i].handle9fc = 0;
            FUN_001238a0(entries[i].resource58);
        }
    }
    Slots3f85c4* slots = (Slots3f85c4*)((u8*)o + 0x6000);
    if (slots->s4a0) slots->s4a0 = 0;
    if (slots->s4a8) slots->s4a8 = 0;
    if (slots->s4b0) slots->s4b0 = 0;
    if (slots->s4b8) slots->s4b8 = 0;
}

// --- 0x4d9a08: when the 0x7538 block of DAT_006fdc24 is ready, send a request for the current slot, bump the step counter and post event 0xc
extern "C" void* DAT_006fbeec;
extern "C" void* DAT_006fdc24;
extern "C" void* DAT_006fd7e8;
struct Obj4d9a08 { u8 p0[0x4a]; u8 step4a; u8 pad4b; u8 mode4c; u8 p4d[3]; int f50; };
struct Request4d9a08 { u8 enabled; u8 pad[3]; int value; };
extern "C" int FUN_003cfd10(void* p);
extern "C" int FUN_00488f24(void* g, int x);
extern "C" int* FUN_00593e30(void* g, int index);
extern "C" int FUN_00503650(void* g, int a, int b);
extern "C" void FUN_00503b74(void* g, Request4d9a08* r);
extern "C" void FUN_00482044(void* g, int one, int* v);
extern "C" int FUN_004d9a08(Obj4d9a08* o) {
    if (FUN_003cfd10((char*)DAT_006fdc24 + 0x7538)) {   // +0x7538: sub-object polled for readiness
        int slot = FUN_00488f24(DAT_006fbeec, o->mode4c != 1);
        int f = o->f50;
        void* g = DAT_006fd7e8;
        Request4d9a08 r;
        r.enabled = 1;
        r.value = FUN_00503650(g, slot, f);
        FUN_00503b74(g, &r);
        o->step4a = o->step4a + 1;
        FUN_00482044(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 0xc));
    }
    return 0;
}
