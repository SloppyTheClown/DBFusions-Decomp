// 0x596F98: calls FUN_00596fcc(param_2, param_3, &local) with an 8-byte
// stack local, then copies the 8 bytes back to the caller's output pointer.

struct IntPair_596f98 {
    int first;
    int second;
};

extern "C" void FUN_00596fcc(int p2, int p3, IntPair_596f98* out);

extern "C" void FUN_00596f98(IntPair_596f98* out, int p2, int p3) {
    IntPair_596f98 local;
    FUN_00596fcc(p2, p3, &local);
    *out = local;
}
