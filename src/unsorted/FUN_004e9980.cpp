struct Param_004e9980 {
    char pad[0x250];
    void* field;
};

struct Result_004e9980 {
    char unknown_00[0x1c];
    void* field_1c;
};

extern "C" void* DAT_006fbd64;
extern "C" void* FUN_004913b8(void* a, void* b);

extern "C" void* FUN_004e9980(void* unused, Param_004e9980* param_2) {
    void* result = FUN_004913b8(DAT_006fbd64, param_2->field);
    if (result != 0) {
        result = ((Result_004e9980*)result)->field_1c;
    }
    return result;
}
