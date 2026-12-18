// 0x3B4F0C: loads the int at +0x18 of the object in r0; if it is zero,
// returns. Otherwise tail-calls FUN_001257f4(value, param_2, 0).

struct Obj_3b4f0c {
    int unknown_00[6];  // 0x00..0x17
    int field_18;       // +0x18
};

extern "C" void FUN_001257f4(int value, int param_2, int flag);

extern "C" void FUN_003b4f0c(Obj_3b4f0c* obj, int param_2) {
    int value = obj->field_18;
    if (value == 0) {
        return;
    }
    FUN_001257f4(value, param_2, 0);
}
