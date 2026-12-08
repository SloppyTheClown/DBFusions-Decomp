struct Entry_503340 {
    unsigned char value;
};

struct Obj_503340 {
    char unknown_0000[0x206b];
    Entry_503340 entries[1];  // count unknown
};

extern "C" unsigned int FUN_00503340(Obj_503340* param_1, int param_2) {
    unsigned int value = param_1->entries[param_2].value;
    return (value << 29) >> 31;
}
