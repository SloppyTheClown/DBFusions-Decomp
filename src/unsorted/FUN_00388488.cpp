// 0x388488: calls FUN_003f4580, then stores 2 at +0x88 of the object.

struct Object_388488 {
    int unknown_00[34];  // 34 * 4 = 0x88
    int field_88;        // +0x88
};

extern "C" void FUN_003f4580(void* object);

extern "C" void FUN_00388488(Object_388488* obj) {
    FUN_003f4580(obj);
    obj->field_88 = 2;
}
