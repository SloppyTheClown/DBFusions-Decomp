// 0x4E4650: if the int at +0xE0 is non-zero, run FUN_005012f4(), then
// FUN_0055f4f4(this), then clear the field.
struct Obj_4e4650 {
    int unknown_00[56];  // 0x00..0xDC
    int field_e0;        // +0xE0
};

extern "C" void FUN_005012f4(int item);
extern "C" void FUN_0055f4f4(Obj_4e4650* obj);

extern "C" void FUN_004e4650(Obj_4e4650* obj) {
    if (obj->field_e0 != 0) {
        FUN_005012f4(obj->field_e0);
        FUN_0055f4f4(obj);
        obj->field_e0 = 0;
    }
}
