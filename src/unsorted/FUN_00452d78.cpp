struct Record_452d78 {
    char unknown_00[0x84];
    int value;
    char unknown_88[0x64];
};

struct Outer_452d78 {
    char unknown_00[8];
    Record_452d78* inner;
};

extern "C" int FUN_00452d78(Outer_452d78* obj, int param_2) {
    Record_452d78* base = obj->inner;
    return base[param_2].value;
}
