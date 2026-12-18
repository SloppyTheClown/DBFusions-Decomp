// 0x55FAB4: ...
struct Struct_00773650 {
    void (*f0)();
    void (*f1)();
    void (*f2)();
    float f3;
    float f4;
};

extern "C" void FUN_00594e04();
extern "C" void FUN_0055f878();
extern "C" void FUN_0055fa78();

extern "C" unsigned char DAT_006fecd8;
extern "C" Struct_00773650 DAT_00773650;

extern "C" Struct_00773650* FUN_0055fab4() {
    if (DAT_006fecd8 == 0) {
        DAT_00773650.f0 = &FUN_00594e04;
        DAT_00773650.f1 = &FUN_0055f878;
        DAT_00773650.f2 = &FUN_0055fa78;
        DAT_00773650.f3 = 1.0f;
        DAT_00773650.f4 = 0.0f;
        DAT_006fecd8 = 1;
    }
    return &DAT_00773650;
}
