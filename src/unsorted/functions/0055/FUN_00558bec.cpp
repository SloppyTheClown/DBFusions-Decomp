// 0x558BEC: returns 1 unless FUN_0011920c() returns 0 and the entry at
// DAT_006fe838.flags[param] has both 0x40000000 and 0x20000000 set.

struct GlobalBlock_558bec {
    int unknown_00[25];  // 0x00..0x63
    unsigned int* entries;  // +0x64
};

extern "C" GlobalBlock_558bec DAT_006fe838;

extern "C" int FUN_0011920c(int object);

extern "C" int FUN_00558bec(int param) {
    if (FUN_0011920c(param) != 0) {
        return 1;
    }
    unsigned int v = DAT_006fe838.entries[param];
    if ((v & 0x40000000u) && (v & 0x20000000u)) {
        return 0;
    }
    return 1;
}
