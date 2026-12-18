struct Record_0059011c {
    char unknown_00[0x14];
};

struct Object_0059011c {
    int unknown_00[40];
    Record_0059011c* value_a0;
};

extern "C" Record_0059011c* FUN_0059011c(Object_0059011c* obj, int param_2) {
    return &obj->value_a0[param_2];
}
