// Game functions matched by hand (batch c17m, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Panel501f20 {
    char p0[0x10];
    int busy;  // +0x10
    char p14[0x1b8 - 0x14];
    char partA[0x23c - 0x1b8];  // +0x1b8
    char partB[4];              // +0x23c
};
struct Entry6fd868 {
    Panel501f20* object;  // +0
    char p4[0x18 - 4];
};
struct Root6fd868;
extern "C" void* FUN_00501ee8(void* object, void* which);
extern "C" void* FUN_00501e7c(void* object, void* which);
struct Root6fd868 {
    char p0[0x430];
    Entry6fd868 entries[9];  // +0x430, 0x18 bytes each; entries[1].object is the panel (+0x448)
    int current;             // +0x508
    // 0x48b0c4: part A (which != 0) or part B of the current entry's object.
    // The __nop() is a linker-removed call in retail.
    void* CurrentPart(void* which) {
        void* object = entries[current].object;
        if (which) return FUN_00501ee8(object, which);
        __nop();
        return FUN_00501e7c(object, which);
    }
};
extern "C" Root6fd868* DAT_006fd868;
extern "C" void FUN_00559930(void* part, int value);
static inline void* PartA501f20() {
    Panel501f20* panel = DAT_006fd868->entries[1].object;
    if (panel == 0 || panel->busy != 0) return 0;
    return panel->partA;
}
static inline void* PartB501f20() {
    Panel501f20* panel = DAT_006fd868->entries[1].object;
    if (panel == 0 || panel->busy != 0) return 0;
    return panel->partB;
}

// --- 0x501F20: passes 0xF to FUN_00559930 for both parts of the panel (clone of 0x502070)
extern "C" void FUN_00501f20(void) {
    FUN_00559930(PartA501f20(), 0xf);
    FUN_00559930(PartB501f20(), 0xf);
}
struct Obj3f95d4 { char p0[0x24]; int f24; };
extern "C" char DAT_007620f4[];
typedef long long (*Self3f95d4)(Obj3f95d4* o);

// --- 0x3F95D4: global default object when +0x24 is clear, else calls itself (clone of 0x389FF0)
extern "C" void* FUN_003f95d4(Obj3f95d4* o)
{
    return o->f24 ? (void*)(int)((Self3f95d4)FUN_003f95d4)(o) : (void*)DAT_007620f4;
}
