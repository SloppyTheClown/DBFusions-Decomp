// 0x4D36E0: accumulates a value into +0x2c; on a non-negative result it
// calls FUN_0048acc0 with the global at DAT_006fbeec and clears +0x28/+0x2c.

struct Obj_4d36e0 {
    int pad[10];   // 0x00..0x27
    int field_28;  // +0x28
    int field_2c;  // +0x2c
};

extern "C" int DAT_006fed9c;
extern "C" int DAT_006fbeec;
extern "C" int FUN_002ffe6c(int a, int b);
extern "C" void FUN_0048acc0(int a);

extern "C" void FUN_004d36e0(Obj_4d36e0* obj) {
    int result = FUN_002ffe6c(0x3c, DAT_006fed9c);
    result += obj->field_2c;
    obj->field_2c = result;
    if (result >= 0) {
        FUN_0048acc0(DAT_006fbeec);
        obj->field_2c = 0;
        obj->field_28 = 0;
    }
}
