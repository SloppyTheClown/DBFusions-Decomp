// Game functions matched by hand (batch c16a, 2026-12-17), armcc 5.04: 0x3CF0FC - 0x4C3D84.
// FUN_003cf0fc is not in SmallHand_c16a_1.cpp because that file defines its callee.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef unsigned long long u64;

// --- 0x3CF0FC: FUN_003cf098 with node hash 0xb7e24d3c
extern "C" void FUN_003cf098(void* o, int a, u32 hash);
extern "C" void FUN_003cf0fc(void* o, int a) { FUN_003cf098(o, a, 0xb7e24d3c); }

// --- 0x40C3D0: swap the top bytes of the second word
struct S40c3 { int f0; u32 w; };
extern "C" void FUN_0040c3d0(S40c3* a, S40c3* b) {
    u32 top = a->w & 0xff000000;
    a->w = (a->w & ~0xff000000) | (b->w & 0xff000000);
    b->w = (b->w & ~0xff000000) | top;
}

// --- 0x40CF84: set the 64-bit value of entry i (0xff = none)
struct Entry40cf { u64 value; u8 p8[0x40]; };
struct Table40cf { u8 p0[0x50]; Entry40cf e[1]; };
struct O40cf { u8 p0[0x20]; Table40cf* table; };
extern "C" void FUN_0040cf84(O40cf* o, u32 i, u64 value) {
    Table40cf* table = o->table;
    if (i != 0xff) table->e[i].value = value;
}

// --- 0x46352C: reset all five entries
struct Vec463 { float x, y, z; void Zero() { x = y = z = 0.0f; } };
struct Entry463 { int f0; int f4; Vec463 a; Vec463 b; u8 b20; u8 p21[3]; };
struct O463 { Entry463 e[5]; int fb4; int fb8; u8 bbc; };
extern "C" void FUN_0046352c(O463* o) {
    o->bbc = 0;
    o->fb4 = 0;
    o->fb8 = 0;
    for (u32 i = 0; i < 5; i++) {
        o->e[i].a.Zero();
        o->e[i].b.Zero();
        o->e[i].f0 = o->e[i].f4 = 0;
        o->e[i].b20 = 0;
    }
}

// --- 0x46358C: run the update when active
extern "C" void FUN_00463020(O463* o);
extern "C" void FUN_0046358c(O463* o) { if (o->fb4) FUN_00463020(o); }

// --- 0x464C84: start, and switch the global object's part on
struct G464 { u8 p0[0x33fcc]; void* f33fcc; };
extern "C" G464* DAT_006fde94;
extern "C" void FUN_0035ae48(void* m, int on);
struct O464 { int f0; int f4; u8 b8; };
extern "C" void FUN_00464c84(O464* o) {
    o->f0 = 1;
    o->b8 = 0;
    if (DAT_006fde94 && DAT_006fde94->f33fcc) FUN_0035ae48(DAT_006fde94->f33fcc, 1);
}

// --- 0x46D194: set bit i of the bit array at +0x4980
struct O46d1 { u8 p0[0x4980]; u32 bits[1]; };
extern "C" void FUN_0046d194(O46d1* o, u32 i) {
    u32 mask = 1 << (i & 31);
    o->bits[i >> 5] |= mask;
}

// --- 0x46E4A4: byte j of row i
struct Row46e { u8 b[6]; };
struct O46e { u8 p0[0x4984]; Row46e* rows; };
extern "C" u8 FUN_0046e4a4(O46e* o, int i, int j) { return o->rows[i].b[j]; }

// --- 0x475F04: refresh the three values, then post the record when it is of kind 1
extern "C" void* DAT_006fbeec;
extern "C" void* FUN_0011eaac(void* g);
struct R475 { int f0; u32 f4; };
struct O475 { u8 p0[0x3bd4]; R475* r; int f3bd8; int f3bdc; int f3be0; int f3be4; };
extern "C" int FUN_0047dda4(void* t, O475* key, int* a, int* b, int* c);
extern "C" void FUN_0047dbf8(void* t, O475* o, R475* r);
extern "C" void FUN_00475f04(O475* o) {
    if (DAT_006fbeec) {
        FUN_0047dda4(FUN_0011eaac(DAT_006fbeec), o, &o->f3bdc, &o->f3be0, &o->f3be4);
        if ((o->r->f4 & 0xf0000000) == 0x10000000) FUN_0047dbf8(FUN_0011eaac(DAT_006fbeec), o, o->r);
    }
}

// --- 0x47F574: handle the message unless the global object refuses or the message is marked
extern "C" u8* DAT_006fd7e8;
extern "C" int FUN_0017fe60(void* p);
struct Msg47f { u8 b0; u8 p1[7]; int f8; int fc; int f10; };
extern "C" void FUN_0047f25c(void* o, float f, int a, int b);
extern "C" void FUN_0047f574(void* o, Msg47f* m) {
    u8* g = DAT_006fd7e8;
    if (g && !FUN_0017fe60(g + 0x4714)) return;
    if (m->b0) return;
    FUN_0047f25c(o, (float)m->f8, m->fc, m->f10);
}

// --- 0x480D68: query result as a bool
extern "C" void* DAT_006fbd34;
extern "C" int FUN_005941f0(void*);
extern "C" bool FUN_00480d68() { return FUN_005941f0(DAT_006fbd34) != 0; }

// --- 0x481E90: clear five fields
struct O481 { u8 p0[0x7f48]; int f48; int f4c; int f50; int f54; int f58; };
extern "C" void FUN_00481e90(O481* o) { o->f48 = 0; o->f50 = 0; o->f4c = 0; o->f54 = 0; o->f58 = 0; }

// --- 0x490CB4: copy the 0x2000-byte resource into the buffer, or fill it with 0xff
extern "C" void* DAT_006fef00;
struct Record491;
extern "C" Record491* FUN_001245ac(void* m, int id, int z);
extern "C" void FUN_002fef5c(void* d, const void* s, u32 n);
extern "C" void FUN_0015de5c(void* d, u32 n, int c);
struct O490 { u8 p0[0x18]; void* f18; };
extern "C" void FUN_00490cb4(O490* o, int id) {
    void* s = FUN_001245ac(DAT_006fef00, id, 0);
    if (s) FUN_002fef5c(o->f18, s, 0x2000);
    else FUN_0015de5c(o->f18, 0x2000, 0xff);
}

// --- 0x491ACC: load the resource, copy its header (two words, then three) and process it
struct Head491 { int a, b; };
struct Tail491 { int a, b, c; };
struct Record491 {
    Head491 head;
    Tail491 tail;
    void Set(const Record491& s) { head = s.head; tail = s.tail; }
};
struct O491 { u8 p0[0x440]; Record491 r; };
extern "C" void FUN_00124698(void* g, int key);
extern "C" void FUN_00491440(O491* o, Record491* r);
extern "C" void FUN_00491acc(O491* o, int id) {
    FUN_00124698(DAT_006fef00, id);
    Record491* r = FUN_001245ac(DAT_006fef00, id, 0);
    o->r.Set(*r);
    FUN_00491440(o, r);
}

// --- 0x491D6C / 0x49219C / 0x492404: forward to a sub-object
extern "C" void FUN_00491d74(void*, int, int, float, float);
extern "C" void FUN_00491d6c(u8* o, int a, int b, float c, float d) { FUN_00491d74(o + 0x1d4, a, b, c, d); }
extern "C" void FUN_004921a8(void*);
extern "C" void FUN_0049219c(u8* o) { FUN_004921a8(o + 0x1258); }
extern "C" void FUN_00492410(void*);
extern "C" void FUN_00492404(u8* o) { FUN_00492410(o + 0x1258); }

// --- 0x4ACBB8 / 0x4ACBE0: add the unit to the first / second list
struct Lists4ac { int f0; int first; u8 p8[0xa4]; int second; };
struct G4ac { int f0; Lists4ac* lists; };
extern "C" G4ac DAT_006fbf00;
extern "C" void FUN_004ac3ac(Lists4ac* t, void* unit, int* list, int arg);
extern "C" void FUN_004acbb8(void* unit) {
    Lists4ac* t = DAT_006fbf00.lists;
    if (t) FUN_004ac3ac(t, unit, &t->first, 0);
}
extern "C" void FUN_004acbe0(void* unit, int arg) {
    Lists4ac* t = DAT_006fbf00.lists;
    if (t) FUN_004ac3ac(t, unit, &t->second, arg);
}

// --- 0x4B3800: if the attached object (or its part with the given hash) exists and we are of type 2, run FUN_0041563c
struct O4b3 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34();
    virtual int Type();  // +0x38
    u8 p4[0x142];
    u16 kind;   // +0x146
    void* obj;  // +0x148
    void* Obj() { return (kind & 0x200) ? obj : 0; }
    O4b3* AsType2() { return Type() == 2 ? this : 0; }
};
struct Ref4b3 { int f0; u32 hash; };
extern "C" void* FUN_0010e2e4(void* x, u32 hash);
extern "C" void FUN_0041563c(O4b3* o);
extern "C" void FUN_004b3800(O4b3* o, Ref4b3* ref) {
    void* found = ref->hash ? FUN_0010e2e4(o->Obj(), ref->hash) : o->Obj();
    if (found) {
        O4b3* typed = o->AsType2();
        if (typed) FUN_0041563c(typed);
    }
}

// --- 0x4C3D84: address of the member at +4
extern "C" void* FUN_004c3d84(u8* o) { return o + 4; }
