struct Inner_405ff0 {
    unsigned char pad[0x34];
    unsigned char flag;
};

struct Outer_405ff0 {
    int pad[120];
    Inner_405ff0* inner;
};

extern "C" int FUN_00405ff0(Outer_405ff0* obj) {
    Inner_405ff0* inner = obj->inner;
    return inner != 0 && (inner->flag & 0x20) != 0;
}
