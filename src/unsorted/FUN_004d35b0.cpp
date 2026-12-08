// 0x4D35B0: bumps a counter at +0x2C; when it reaches 10, resets it,
// increments the counter at +0x28, and forwards the object's element
// (index 9) to FUN_00481d70.
struct Object_00593e30 {
    char unknown_00[0x13cc];
    int* values;  // +0x13CC
};

extern "C" int* FUN_00593e30(Object_00593e30* object, int index);

struct Object_004d35b0 {
    char unknown_00[0x28];
    int field_28;  // +0x28
    int field_2c;  // +0x2C
};

extern "C" int FUN_002ffe6c(int a, int b);
extern "C" void FUN_00481d70(Object_00593e30* object, int a, int* b);

extern "C" int DAT_006fed9c;
extern "C" Object_00593e30* DAT_006fbeec;

extern "C" void FUN_004d35b0(Object_004d35b0* object) {
    int value = FUN_002ffe6c(0x3c, DAT_006fed9c);
    value += object->field_2c;
    object->field_2c = value;
    if (value < 10) {
        return;
    }
    object->field_2c = 0;
    object->field_28 += 1;
    int* result = FUN_00593e30(DAT_006fbeec, 9);
    FUN_00481d70(DAT_006fbeec, 1, result);
}
