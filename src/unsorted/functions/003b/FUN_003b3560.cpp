// 0x3B3560: loads the pointer stored in DAT_006fee34 and tail-calls
// FUN_005099e8 with it, the third argument, and 0.
extern "C" void* DAT_006fee34;
extern "C" void FUN_005099e8(void* a, void* b, int c);

extern "C" void FUN_003b3560(void* param_1, void* param_2, void* param_3) {
    FUN_005099e8(DAT_006fee34, param_3, 0);
}
