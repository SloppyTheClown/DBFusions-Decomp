struct Inner_596370 {
    int unknown_00[2];
    unsigned int value_08;
};

struct Outer_596370 {
    int unknown_00[132];
    Inner_596370* ptr_210;
    int unknown_214[2];
    unsigned int value_21c;
    int unknown_220[20];
    unsigned char flag_270;
};

extern "C" int FUN_00596370(Outer_596370* obj) {
    if (obj->flag_270 != 0) return 1;
    if (obj->value_21c >= obj->ptr_210->value_08) return 0;
    return 1;
}
