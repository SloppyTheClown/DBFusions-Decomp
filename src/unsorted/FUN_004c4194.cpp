// 0x4C4194: if the int at +0x158 differs from the argument, notify the
// object at +0x150 via FUN_00155fb0, then store the new value.
struct Object_4c4194 {
    int pad[84];   // 0x000-0x14F
    void* ptr;     // +0x150
    int pad2;      // +0x154
    int value;     // +0x158
};

extern "C" void FUN_00155fb0(void* ptr, int value);

extern "C" void FUN_004c4194(Object_4c4194* obj, int value) {
    if (obj->value != value) {
        FUN_00155fb0(obj->ptr, value);
        obj->value = value;
    }
}
