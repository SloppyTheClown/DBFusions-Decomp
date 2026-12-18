// 0x474498: loads the pointer stored in DAT_006fe98c and tail-calls
// FUN_0056edfc with it and 1.
extern "C" void FUN_0056edfc(void* arg0, int arg1);
extern "C" void* DAT_006fe98c;

extern "C" void FUN_00474498() {
    FUN_0056edfc(DAT_006fe98c, 1);
}
