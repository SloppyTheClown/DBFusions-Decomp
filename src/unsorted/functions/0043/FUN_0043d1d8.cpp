// 0x43D1D8: loads a float from +0x4C00+0x2B0 of the argument, then tail-calls
// FUN_0051a714 with the pointer stored in DAT_006fef08 and that float.

struct FloatHolder_43d1d8 {
    char pad[0x2b0];
    float value;
};

struct Outer_43d1d8 {
    char pad[0x4c00];
    FloatHolder_43d1d8 holder;
};

extern "C" void* DAT_006fef08;
extern "C" void FUN_0051a714(void* p, float f, int arg1);

extern "C" void FUN_0043d1d8(Outer_43d1d8* arg, int arg1) {
    float f = arg->holder.value;
    FUN_0051a714(DAT_006fef08, f, arg1);
}
