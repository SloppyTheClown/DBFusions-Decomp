// Functions that call getters inlined by the linker (linker_inlined.csv), armcc 5.04 (hand batch c17h). Names are placeholders.
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" int LoadWord_04(void*);
extern "C" void StoreWord_00(void*, int);
struct P2 {
    int x, y;
};
struct Text139890 {
    char p[0x4c];
    char m4c[0x8d8 - 0x4c];
    int m8d8;
    char q[0x98c - 0x8dc];
    void* m98c;
    char s[0xc];
    int m99c;
};
extern "C" int FUN_0013a94c(void*, int, int);

// Set the text and measure it again.
extern "C" void FUN_00139890(Text139890* o, int a) {
    StoreWord_00(o->m98c, a);
    o->m8d8 = FUN_0013a94c(o->m98c, LoadWord_04(o->m4c), -1);
}

extern "C" void FUN_00115b7c(Text139890*, int, int, int, P2);
extern "C" void FUN_00116100(Text139890* o, int a, int b, int c, int d, P2 e) {
    FUN_00115b7c(o, b, c, d, e);
    StoreWord_00(o->m98c, a);
    o->m8d8 = FUN_0013a94c(o->m98c, LoadWord_04(o->m4c), -1);
    o->m99c = 0;
}

extern "C" int LoadWord_178(void*);
extern "C" int LoadWord_16c(void*);
extern "C" int LoadWord_180(void*);
struct Owner42f640 {
    char p[0xe14];
    int me14;
};
extern "C" int FUN_005876b4(Owner42f640*);
extern "C" void FUN_0040b510(void*, int, int, int, int, int, int, int, int);

// Collect the layout values, then forward.
extern "C" void FUN_0042f640(Owner42f640* o, int a, int b, int c) {
    int r7 = LoadWord_180(o);
    int r6 = FUN_005876b4(o);
    int r5 = FUN_005876b4(o);
    int r4 = LoadWord_178(o);
    FUN_0040b510(&o->me14, a, b, LoadWord_16c(o), r4, r5, r6, r7, c);
}

extern "C" u32 LoadWord_2c(void*);
struct List4e1 {
    char p[0x30];
    u32 Count() { return LoadWord_2c(this); }
};
struct Item4e1 {
    char p[0x32a8];
    char part[4];
};
extern "C" Item4e1* FUN_004c4040(List4e1*, u32);
extern "C" void FUN_004c7d3c(void*);
struct Owner4e1658 {
    char p[0x530];
    List4e1 list;
    void A() { for (u32 i = 0; i < list.Count(); ++i) FUN_004c7d3c(FUN_004c4040(&list, i)->part); }
};

// Walk over the items of a list.
extern "C" void FUN_004e1658(Owner4e1658* o) {
    o->A();
}

extern "C" void FUN_004c7d5c(void*);
struct Owner4e16a8 {
    char p[0x530];
    List4e1 list;
    void A() { for (u32 i = 0; i < list.Count(); ++i) FUN_004c7d5c(FUN_004c4040(&list, i)->part); }
};

// The same with another item call.
extern "C" void FUN_004e16a8(Owner4e16a8* o) {
    o->A();
}

extern "C" void StoreWord_3b4(void*, void*);
struct O1cb {
    char p[0x7c];
    void* m7c;
};
extern "C" void FUN_001cca50(void*, O1cb*, void (*)());
extern "C" void FUN_001cca74(void*, O1cb*, void (*)());
extern "C" void FUN_001d44d0();
extern "C" void FUN_001e8bb8();

// Connect both objects and register the two callbacks.
extern "C" void FUN_001cbeb8(O1cb* o, void* t) {
    o->m7c = t;
    StoreWord_3b4(t, o);
    FUN_001cca50(t, o, FUN_001d44d0);
    FUN_001cca74(t, o, FUN_001e8bb8);
}

extern "C" void StoreHalf_20(void*, int);
extern "C" void Nop_Call(int, u32);
struct M12 {
    char p[0x30];
};
struct O12 {
    const void* vt;
    char p[9];
    u8 md;
    char q[2];
    M12 m10;
};
extern "C" O12* FUN_00149d1c(O12*, int);
extern "C" const u32 DAT_006d4a10[];
extern "C" M12* FUN_0014a3b8(M12*, int);

// Constructor.
extern "C" O12* FUN_0012e530(O12* o) {
    o = FUN_00149d1c(o, 0x70);
    o->vt = DAT_006d4a10;
    o = (O12*)((char*)FUN_0014a3b8(&o->m10, 0) - 0x10);
    Nop_Call(0, 0x4000145);
    StoreHalf_20(&o->m10, 0x70);
    o->md = 0;
    return o;
}

extern "C" void* LoadWord_144(void*);
struct O51 {
    char p[0x150];
    int m150, m154;
};
struct P51 {
    int a, b;
};
struct T51 {
    char p[0x10];
    P51 m10;
};
struct H51 {
    char p[0xc];
    float mc;
};
extern "C" void** DAT_006fe81c;
extern "C" const T51 DAT_005e4a3c;
extern "C" void* FUN_0013f120(void*, u32);
extern "C" void FUN_00510f80(void*, int, int, void*);
extern "C" void FUN_005692b0(void*, void*, void*);
extern "C" void* FUN_0055fab4();
extern "C" void FUN_00569d58(void*, int, void*, int);
extern "C" void FUN_00569c5c(void*, int, int);
extern "C" void FUN_00569844(void*);
extern "C" void FUN_00514aa0(O51*, int, void*, int, void*);

// Create both parts, then attach them.
extern "C" void FUN_00514c90(O51* o, int a, int b, int c, void* heap) {
    if (!heap)
        heap = *DAT_006fe81c;
    void* m = FUN_0013f120(heap, 0x6c);
    FUN_00510f80(m, b, c, heap);
    void* r = FUN_0013f120(heap, 0x14c);
    FUN_005692b0(r, m, heap);
    FUN_00569d58(r, 0x38, FUN_0055fab4(), 1);
    FUN_00569c5c(r, 2, 0);
    ((H51*)LoadWord_144(r))->mc = 1.0f;
    FUN_00569844(r);
    FUN_00514aa0(o, 0x200, r, a, heap);
    *(P51*)&o->m150 = DAT_005e4a3c.m10;
}
