// 0x507900: address of entry param_3 of group param_2, or 0 when param_3 is
// not below the group's count. Groups are 0x1C0 bytes ((i*8 - i) << 6), the
// count at +0x18, 0x2C-byte entries from +0x20 ((j*3 + j*8) * 4).
struct Entry507900 {
    unsigned char unknown00[0x2C];
};

struct Group507900 {
    int unknown00[6];
    unsigned int count;              // +0x18
    int unknown1C;
    Entry507900 entries[9];          // +0x20; 9 is the most that fits in 0x1C0 (a guess)
    unsigned char unknown1AC[0x14];  // pads the group to the 0x1C0 stride
};

extern "C" Entry507900* FUN_00507900(Group507900* groups, int group, unsigned int index) {
    Group507900* g = &groups[group];
    if (index < g->count) {
        return &g->entries[index];
    }
    return 0;
}
