extern "C" void FUN_005126c0(unsigned int* object, int index);

extern "C" void FUN_005128d0(unsigned int* param_1, int index) {
    FUN_005126c0(param_1, index);
    *param_1 = *param_1 | 0x400;
}
