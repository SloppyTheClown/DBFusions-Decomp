extern "C" void* DAT_006fc140;

extern "C" void* FUN_0058d284(void* p, int key);
extern "C" void FUN_00590c8c(void* a, void* b, int c);

extern "C" void FUN_00590c34(void* arg, int key) {
    void* result = FUN_0058d284(DAT_006fc140, key);
    FUN_00590c8c(arg, result, 4);
}
