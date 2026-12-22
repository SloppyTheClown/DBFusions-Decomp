// Game functions matched by hand (batch c17m, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Panel502070 {
    char p0[0x10];
    int busy;  // +0x10
    char p14[0x1b8 - 0x14];
    char partA[0x23c - 0x1b8];  // +0x1b8
    char partB[4];              // +0x23c
};
struct Entry6fd868 {
    Panel502070* object;  // +0
    char p4[0x18 - 4];
};
struct Root6fd868;
extern "C" void* FUN_00501ee8(void* object, void* which);
extern "C" void* FUN_00501e7c(void* object, void* which);
struct Root6fd868 {
    char p0[0x430];
    Entry6fd868 entries[9];  // +0x430, 0x18 bytes each; entries[1].object is the panel (+0x448)
    int current;             // +0x508
    // part A (which != 0) or part B of the current entry's object.
    // The __nop() is a linker-removed call in retail.
    void* CurrentPart(void* which) {
        void* object = entries[current].object;
        if (which) return FUN_00501ee8(object, which);
        __nop();
        return FUN_00501e7c(object, which);
    }
};
extern "C" Root6fd868* DAT_006fd868;
extern "C" void FUN_00559d64(void* part, int value);
extern "C" void FUN_00559b38(void* part, int value);
extern "C" void FUN_00559aa0(void* part, int value);

// --- 0x48B7A8: applies a value to part A or B of the current entry by mode (clone of 0x48B0C4)
extern "C" void FUN_0048b7a8(void* which, int value, int mode) {
    void* part = DAT_006fd868->CurrentPart(which);
    switch (mode) {
    case 0: FUN_00559b38(part, value); break;
    case 1: FUN_00559aa0(part, value); break;
    default: FUN_00559d64(part, value); break;
    }
}
