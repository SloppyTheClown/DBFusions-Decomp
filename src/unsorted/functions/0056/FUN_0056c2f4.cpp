struct Object56c2d0 {
    int field_00;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    unsigned char field_18;
    unsigned char unknown_19;
    unsigned char unknown_1a[0x1e];
    unsigned char block_38[0x80];
    unsigned char flag_b8;
};

struct Global006fe91c {
    void* object;
    void* param;
};

extern "C" Object56c2d0* FUN_0013f120(void* param_1, int size);
extern "C" void FUN_0056c2d0(Object56c2d0* object);
extern "C" Global006fe91c DAT_006fe91c;

extern "C" void* FUN_0056c2f4(void* param_1) {
    DAT_006fe91c.param = param_1;
    Object56c2d0* object = FUN_0013f120(param_1, 0xbc);
    DAT_006fe91c.object = object;
    object->field_00 = 0;
    object->field_04 = 0;
    object->field_08 = 0;
    object->field_0c = 0;
    object->field_10 = 0;
    object->field_14 = 0;
    object->field_18 = 0;
    FUN_0056c2d0(object);
    return DAT_006fe91c.object;
}
