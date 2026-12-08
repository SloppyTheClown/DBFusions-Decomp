// 0x4F7844: looks up a pointer from the global at 0x6FEF08, calls
// FUN_00156104 with it and param_1, and stores param_2 into the result
// if it is non-null.

extern "C" void* DAT_006fef08;

extern "C" void* FUN_00156104(void* a, int b);

extern "C" void FUN_004f7844(int param_1, int param_2) {
    void* result = FUN_00156104(DAT_006fef08, param_1);
    if (result != 0) {
        *(int*)result = param_2;
    }
}
