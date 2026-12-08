// 0x0055C7DC: writes 0.0f and -1.0f into two floats at +0x24 and +0x28.
// Both constants live in the function's literal pool (0x0 and 0xbf800000).

struct Struct_0055c7dc {
    char unknown_00[0x24];  // padding up to +0x24
    float field_24;         // +0x24, stored as 0.0f
    float field_28;         // +0x28, stored as -1.0f
};

extern "C" void FUN_0055c7dc(Struct_0055c7dc* obj) {
    obj->field_24 = 0.0f;
    obj->field_28 = -1.0f;
}
