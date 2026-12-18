// 0x594CF4: reads a u16 from a loaded data block the object holds at +0x58.
// The block stores at +0x18 the byte offset (from the block's start) of that
// u16; offset 0 means absent. A file-format offset, so the byte math is real.
struct Block594CF4 {
    int unknown00[6];
    int offset18;  // +0x18, byte offset from the block start, 0 = none
};

struct Owner594CF4 {
    int unknown00[22];
    Block594CF4* block;  // +0x58
};

extern "C" unsigned short FUN_00594cf4(Owner594CF4* owner) {
    Block594CF4* block = owner->block;
    int offset = block->offset18;
    if (offset == 0) return 0;
    return *reinterpret_cast<unsigned short*>(offset + reinterpret_cast<int>(block));  // lint-ok: file-format offset; int sum puts the offset first, as retail does (char* math reversed the ldrh operands)
}
