// 0x46F844: sets bit 2 in byte index*0xC + 0x10 of the byte buffer the
// object points to at +0x4988 (armcc splits 0x4988 into add 0x4000 + ldr
// #0x988). Likely 0xC-byte rows after a 0x10-byte header, but retail keeps
// index*0xC + 0x10 as one register offset, which an Entry struct folds into
// the base (tried 2026-11-28: ldrb [r0, #0x10]); so the buffer stays bytes.
struct Object46F844 {
    unsigned char unknown0000[0x4988];
    unsigned char* rows;  // +0x4988
};

extern "C" void FUN_0046f844(Object46F844* object, int index) {
    unsigned char* rows = object->rows;
    int offset = index * 0xc + 0x10;  // lint-ok: see header comment
    rows[offset] = rows[offset] | 4;
}
