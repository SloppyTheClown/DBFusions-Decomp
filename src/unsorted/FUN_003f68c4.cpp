// 0x3F68C4: ...

struct Inner_3f68c4 {
    int unknown_00[6];
    int value_18;
};

struct Outer_3f68c4 {
    int unknown_00;
    Inner_3f68c4* inner;
    char unknown_08[0x53e8 - 0x08];
    char field_53e8;
};

extern "C" void FUN_00370b6c(int value);

extern "C" void FUN_003f68c4(Outer_3f68c4* obj, int value) {
    obj->field_53e8 = (char)value;
    if (value == 0) return;
    FUN_00370b6c(obj->inner->value_18);
}
