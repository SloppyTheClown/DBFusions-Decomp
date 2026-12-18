// Same code as FUN_00590c34 (src/unsorted/functions/0059/FUN_00590c34.cpp): its source with the
// placeholder names of this copy's callees and data.
extern "C" void* DAT_006fc140;

extern "C" void* FUN_0058d284(void* p, int key);
extern "C" void FUN_0042aba8(void* a, void* b, int c);

extern "C" void FUN_0042a99c(void* arg, int key) {
    void* result = FUN_0058d284(DAT_006fc140, key);
    FUN_0042aba8(arg, result, 4);
}
