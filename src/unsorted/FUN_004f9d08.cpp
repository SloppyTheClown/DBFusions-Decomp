struct Handle_004f9d08 {
    char unknown_00[0x10];
    int value;
};

extern "C" Handle_004f9d08* FUN_0016c440();
extern "C" void FUN_00113e84(int value);
extern "C" void FUN_00554d14(void* a, float* b, void* c);
extern "C" int DAT_006fec30;

struct Param_004f9d08 {
    char unknown_00[0x1e];
    unsigned char flag;
    char unknown_1f[0xf4 - 0x1f];
    void* ptr;
};

extern "C" void FUN_004f9d08(Param_004f9d08* param) {
    float buf[2];
    if (param->flag == 0) {
        Handle_004f9d08* handle = FUN_0016c440();
        int value = handle->value;
        FUN_00113e84(value);
        buf[0] = 0.0f;
        buf[1] = 0.0f;
        FUN_00554d14(param->ptr, buf, &DAT_006fec30);
    }
}
