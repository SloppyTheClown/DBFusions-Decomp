// 0x509C64: loads block `block` (0x400 bytes each) of a buffer into slot
// `slot` of the 0x408-byte slot array at DAT_0076c628 with FUN_002a72a4,
// then marks the slot used in DAT_006fe614. Names are placeholders; the
// sizes are the retail strides.

struct Slot_509c64 {
    unsigned char data[0x408];
};

extern "C" Slot_509c64 DAT_0076c628[];
extern "C" unsigned char DAT_006fe614[];
extern "C" void FUN_002a72a4(Slot_509c64* slot, const unsigned char* block, float value);

extern "C" void FUN_00509c64(int slot, int block, const unsigned char (*blocks)[0x400]) {
    FUN_002a72a4(&DAT_0076c628[slot], blocks[block], 0.0f);
    DAT_006fe614[slot] = 1;
}
