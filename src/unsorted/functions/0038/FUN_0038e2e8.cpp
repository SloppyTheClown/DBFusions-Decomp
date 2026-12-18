extern "C" void FUN_0053bca4(void* param_1, int a, int* b, char* c, int* d);
extern "C" void FUN_0053bd04(void* param_1, int a, int b, int c, int d);

extern "C" void FUN_0038e2e8(void* param_1) {
    int local_14 = 0;
    char local_10 = 0;
    int local_c = 0;
    FUN_0053bca4(param_1, 0xb, &local_14, &local_10, &local_c);
    FUN_0053bd04(param_1, 0, local_14, (int)local_10, local_c);
}
