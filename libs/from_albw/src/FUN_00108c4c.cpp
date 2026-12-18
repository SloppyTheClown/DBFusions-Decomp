// armcc: 5.04
// 0x108C4C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds1/func_00102AF0.cpp (ALBW 0x00102AF0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void FUN_00111024(void*, int);
extern "C" void FUN_00110814();
extern "C" u8 DAT_006ff55c[];
void FUN_00108c4c() {
    FUN_00111024((void*)FUN_00110814, 0);
    u8* a = DAT_006ff55c;
    u32 z = 0;
    *(u32*)(a + 0xc) = z;  *(u32*)(a + 0x4c) = z;
    *(u32*)(a + 0x10) = z; *(u32*)(a + 0x50) = z;
    *(u32*)(a + 0x14) = z; *(u32*)(a + 0x54) = z;
    *(u32*)(a + 0x18) = z; *(u32*)(a + 0x58) = z;
    *(u32*)(a + 0x1c) = z; *(u32*)(a + 0x5c) = z;
    *(u32*)(a + 0x20) = z; *(u32*)(a + 0x60) = z;
    *(u32*)(a + 0x24) = z; *(u32*)(a + 0x64) = z;
    *(u32*)(a + 0x28) = z; *(u32*)(a + 0x68) = z;
    *(u32*)(a + 0x2c) = z; *(u32*)(a + 0x6c) = z;
    *(u32*)(a + 0x30) = z; *(u32*)(a + 0x70) = z;
    *(u32*)(a + 0x34) = z; *(u32*)(a + 0x74) = z;
    *(u32*)(a + 0x38) = z; *(u32*)(a + 0x78) = z;
    *(u32*)(a + 0x3c) = z; *(u32*)(a + 0x7c) = z;
    *(u32*)(a + 0x48) = 0;
    *(u32*)(a + 0x88) = 0;
}
