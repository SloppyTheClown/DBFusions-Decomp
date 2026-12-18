// 0x402D30: field +0x04 of the entry after param_1 in the 0x14-byte table at
// 0x5E4158 (retail: table + index*0x14 + 0x18, i.e. entry index+1, +4);
// index -1 returns either the seed 0x5EED71AB or a function address.
struct Entry402D30 {
    int unknown00;
    int value04;                    // +0x04
    unsigned char unknown08[0xC];   // pads to the 0x14 stride ((i + i*4) * 4)
};

extern "C" Entry402D30 DAT_005e4158[];
extern "C" void FUN_00307e86();

extern "C" int FUN_00402d30(int index, int flag) {
    if (index == -1) {
        if (flag != 0) {
            return 0x5eed71ab;
        }
        return reinterpret_cast<int>(FUN_00307e86);
    }
    return DAT_005e4158[index + 1].value04;
}
