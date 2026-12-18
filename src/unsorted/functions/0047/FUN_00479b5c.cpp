// 0x479B5C: if FUN_00479ba4(self, 1) is non-zero, tail-call FUN_0047abe4 with
// 4 when param_2 is 0, otherwise with 2; otherwise return.
extern "C" int FUN_00479ba4(void *self, int id);
extern "C" void FUN_0047abe4(void *self, int value);

extern "C" void FUN_00479b5c(void *self, int param_2) {
    if (FUN_00479ba4(self, 1) == 0) {
        return;
    }
    if (param_2 == 0) {
        FUN_0047abe4(self, 4);
        return;
    }
    FUN_0047abe4(self, 2);
}
