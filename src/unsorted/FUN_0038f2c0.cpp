// 0x0038F2C0: zeroes the field at +0x138, installs the function pointer at
// +0x24, and clears the short at +0x28 and the char at +0x2A.

struct Object_38f2c0 {
    int pad0[9];                 // 0x00-0x23
    void (*func)();              // +0x24
    short field_28;              // +0x28
    char field_2a;               // +0x2A
    char pad1[0x138 - 0x2b];     // 0x2B-0x137
    int field_138;               // +0x138
};

extern "C" void FUN_0038f3d0();

extern "C" void FUN_0038f2c0(Object_38f2c0* obj) {
    obj->field_138 = 0;
    obj->func = FUN_0038f3d0;
    obj->field_28 = 0;
    obj->field_2a = 0;
}
