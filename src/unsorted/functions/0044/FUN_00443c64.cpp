// 0x443C64: if the int at +0x224 is 2, store -1 at +0x228, call the
// no-arg routine, call FUN_004454f8(obj, 1, -1), then clear +0x224.

struct Object_443c64 {
    int unknown_00[137];  // 0x00..0x223
    int field_224;        // +0x224
    int field_228;        // +0x228
};

extern "C" void FUN_00376208();
extern "C" void FUN_004454f8(Object_443c64* obj, int a, int b);

extern "C" void FUN_00443c64(Object_443c64* obj) {
    if (obj->field_224 == 2) {
        obj->field_228 = -1;
        FUN_00376208();
        FUN_004454f8(obj, 1, -1);
        obj->field_224 = 0;
    }
}
