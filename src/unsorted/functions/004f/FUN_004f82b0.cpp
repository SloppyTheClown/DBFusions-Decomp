// 0x4F82B0: calls FUN_0051b90c on the object stored in DAT_006fef08, then
// stores 1.0f at +0x60 and +0x64 of the object pointed to by DAT_006fdbfc+4.

struct Object_51b90c {
    unsigned char unknown_00[0x328];
    unsigned char flag_328;
};

extern "C" void FUN_0051b90c(Object_51b90c* obj, int param_2);

struct Object_fdbfc_4f82b0 {
    int unknown_00;
    void* ptr_04;
};

struct Object_ptr_4f82b0 {
    float unknown_00[24];
    float field_60;
    float field_64;
};

extern "C" Object_51b90c* DAT_006fef08;
extern "C" Object_fdbfc_4f82b0 DAT_006fdbfc;

extern "C" void FUN_004f82b0(int param_1) {
    FUN_0051b90c(DAT_006fef08, param_1);
    Object_ptr_4f82b0* p = (Object_ptr_4f82b0*)DAT_006fdbfc.ptr_04;
    p->field_60 = 1.0f;
    p->field_64 = 1.0f;
}
