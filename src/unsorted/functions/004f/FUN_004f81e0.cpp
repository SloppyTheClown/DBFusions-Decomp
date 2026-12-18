// 0x4F81E0: checks a flag at +0x4 of DAT_006fdbfc; if nonzero, tail-calls
// FUN_0013c2b8 with the pointer stored in DAT_006fef08 and the argument.

struct FlagStruct_4f81e0 {
    int unknown_00;
    int flag;
};

extern "C" FlagStruct_4f81e0 DAT_006fdbfc;
extern "C" void* DAT_006fef08;
extern "C" void FUN_0013c2b8(void* a, int b);

extern "C" void FUN_004f81e0(int param_1) {
    if (DAT_006fdbfc.flag == 0) return;
    return FUN_0013c2b8(DAT_006fef08, param_1);
}
