// 0x513960: clears bit 8 (0x100) of the word at param_1.
extern "C" void FUN_00513960(unsigned int* param_1) {
    *param_1 = *param_1 & 0xfffffeffu;
}
