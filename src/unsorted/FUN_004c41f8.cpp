extern "C" int DAT_006dd2e4;

extern "C" void FUN_00301e60(void*, int);

struct Obj_004c41f8 {
    void* ptr;                  // +0x00
    unsigned char data[0x14c];  // +0x04 .. +0x14F
    int field150;               // +0x150
    float field154;             // +0x154
    int field158;               // +0x158
    int field15c;               // +0x15C
};

extern "C" Obj_004c41f8* FUN_004c41f8(Obj_004c41f8* param) {
    param->ptr = &DAT_006dd2e4;
    FUN_00301e60(param->data, 0x14c);
    param->field150 = 0;
    param->field154 = 0.0f;
    param->field158 = 0;
    param->field15c = 0;
    return param;
}
