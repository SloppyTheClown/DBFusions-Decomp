// 0x3AD5D8: if the int at +0x28 is non-zero, tail-calls FUN_0013cbe0 with
// (value, param_2, 1, 0); otherwise returns.
struct Object_3ad5d8 {
    int unknown_00[10];  // 0x00..0x27
    int field_28;        // +0x28
};

extern "C" void FUN_0013cbe0(int a, int b, int c, int d);

extern "C" void FUN_003ad5d8(Object_3ad5d8* obj, int param_2) {
    int value = obj->field_28;
    if (value == 0) {
        return;
    }
    FUN_0013cbe0(value, param_2, 1, 0);
}
