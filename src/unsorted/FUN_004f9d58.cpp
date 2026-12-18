struct Object_4f9d58 {
    int pad_00[60];
    int field_f0;
};

extern "C" void* DAT_006fe830;
extern "C" void FUN_00518a50(void* p);
extern "C" void FUN_0013b460();
extern "C" void FUN_00108608(int value);
extern "C" void FUN_00501f90(Object_4f9d58* obj, int param_2);

extern "C" void FUN_004f9d58(Object_4f9d58* obj, int param_2) {
    FUN_00518a50(DAT_006fe830);
    FUN_0013b460();
    if (obj->field_f0 != 0) {
        FUN_00108608(obj->field_f0);
    }
    FUN_00501f90(obj, param_2);
}
