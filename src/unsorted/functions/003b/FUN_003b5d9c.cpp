// 0x3B5D9C: dispatches two calls on the two 4-byte fields at +0x3C and +0x40.
// When param_2 == 2, the first call gets 1 and the second gets 0; otherwise
// the first gets 0 and the second gets 1. The second call is a tail call.

struct Object_3b5d9c {
    int unknown_00[15];  // 0x00..0x3B
    int field_3c;        // +0x3C
    int field_40;        // +0x40
};

extern "C" void FUN_0013cf90(int a, int b);

extern "C" void FUN_003b5d9c(Object_3b5d9c* obj, int param_2) {
    if (param_2 == 2) {
        FUN_0013cf90(obj->field_3c, 1);
        FUN_0013cf90(obj->field_40, 0);
        return;
    }
    FUN_0013cf90(obj->field_3c, 0);
    FUN_0013cf90(obj->field_40, 1);
}
