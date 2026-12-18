struct Object_4c43cc {
    int unknown_00[88];  // 0x00-0x15F
    int field_160;       // 0x160
    unsigned char field_164;  // 0x164
};

extern "C" void FUN_004c38cc();
extern "C" void* FUN_001001cc(void* obj, void (*callback)(), int a, int b);

extern "C" void FUN_004c43cc(void* obj) {
    Object_4c43cc* result = (Object_4c43cc*)FUN_001001cc(obj, FUN_004c38cc, 0x2c, 8);
    result->field_160 = 0;
    result->field_164 = 0;
}
