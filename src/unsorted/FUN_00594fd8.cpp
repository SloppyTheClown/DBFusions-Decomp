// 0x594FD8: twin of 0x594CF4 for the offset at +0x24 of the data block the
// object holds at +0x58 (offset 0 = absent). A file-format offset, so the
// byte math is real.
struct Block594FD8 {
    int unknown00[9];
    int offset24;  // +0x24, byte offset from the block start, 0 = none
};

struct Owner594FD8 {
    int unknown00[22];
    Block594FD8* block;  // +0x58
};

extern "C" unsigned short FUN_00594fd8(Owner594FD8* owner) {
    Block594FD8* block = owner->block;
    int offset = block->offset24;
    if (offset == 0) return 0;
    return *reinterpret_cast<unsigned short*>(offset + reinterpret_cast<int>(block));  // lint-ok: file-format offset; int sum puts the offset first, as retail does (char* math reversed the ldrh operands)
}
