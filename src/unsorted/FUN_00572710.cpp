// 0x572710: a buffer size: count 16-byte items plus `extra` bytes plus 0x18, rounded up
// to 32 bytes ((n + 0x18 + 0x1F) & ~0x1F). Real arithmetic, not a record index.
extern "C" unsigned int FUN_00572710(int count, int extra) {
    return (count * 0x10) + extra + 0x37 & 0xffffffe0u;  // lint-ok: size math
}
