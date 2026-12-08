// 0x4CA668: adds the result of FUN_002ffe6c(0x3c, DAT_006fed9c) into the
// int field at +0x20 of the object in r0.
struct Object_4ca668 {
    int unknown_00[8];  // 0x00..0x1C
    int field_20;       // +0x20
};

extern "C" int FUN_002ffe6c(int a, int b);
extern "C" int DAT_006fed9c;

extern "C" void FUN_004ca668(Object_4ca668* obj) {
    int value = FUN_002ffe6c(0x3c, DAT_006fed9c);
    obj->field_20 = value + obj->field_20;
}
