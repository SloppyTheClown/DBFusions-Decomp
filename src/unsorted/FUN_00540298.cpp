// 0x540298: stores the new value if it changed, then tail-calls the
// callback stored at +0x1b0.
struct Object_1ac_540298 {
    int unknown_00[107];  // 0x00..0x1AB
    int field_1ac;        // +0x1AC
    void* field_1b0;      // +0x1B0
};

extern "C" void FUN_00155fb0(void* arg, int value);

extern "C" void FUN_00540298(Object_1ac_540298* obj, int value) {
    if (obj->field_1ac == value) {
        return;
    }
    obj->field_1ac = value;
    FUN_00155fb0(obj->field_1b0, value);
}
