// 0x5876F4: tail-calls 0x118B0 with the global at 0x6FEF00 and the field at +0x18C.
struct Object_5876f4 {
    int unknown_00[99];  // 0x00..0x18B
    int field_18c;       // +0x18C
};

extern "C" int DAT_006fef00;
extern "C" void FUN_001188b0(int a, int b);

extern "C" void FUN_005876f4(Object_5876f4* obj) {
    FUN_001188b0(DAT_006fef00, obj->field_18c);
}
