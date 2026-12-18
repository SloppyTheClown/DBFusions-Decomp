// 0x43E2D8: stores an enable flag at +0x2FC8 and, when it is set, copies
// three values into the sub-object at +0x2F84 (fields 0x10 apart). The retail
// code adds 0x2F84 first, then uses +0xC/+0x1C/+0x2C, so +0x2F84 is taken as
// a sub-object. Names are placeholders.

struct Src_43e2d8 {
    int value0;
    float value4;
    float value8;
};

struct Sub_43e2d8 {
    unsigned char unknown00[0xc];
    int value0C;          // sub +0x0C (object +0x2F90)
    unsigned char unknown10[0xc];
    float value1C;        // sub +0x1C (object +0x2FA0)
    unsigned char unknown20[0xc];
    float value2C;        // sub +0x2C (object +0x2FB0)
    unsigned char unknown30[0x14];
    unsigned char enabled44;  // sub +0x44 (object +0x2FC8)
};

struct Obj_43e2d8 {
    unsigned char unknown0000[0x2f84];
    Sub_43e2d8 sub;       // +0x2F84
};

extern "C" void FUN_0043e2d8(Obj_43e2d8* obj, int enabled, const Src_43e2d8* src) {
    obj->sub.enabled44 = (unsigned char)enabled;
    if (enabled != 0) {
        int value0 = src->value0;
        float value4 = src->value4;
        float value8 = src->value8;
        Sub_43e2d8& sub = obj->sub;
        sub.value0C = value0;
        sub.value1C = value4;
        sub.value2C = value8;
    }
}
