// 0x578150: masks the low 18 bits of the stored int and ORs in the top
// bits of the second argument (param_2 << 18), then stores the result.
extern "C" void FUN_00578150(int* param_1, int param_2) {
    *param_1 = (*param_1 & 0x3ffff) | (param_2 << 0x12);
}
