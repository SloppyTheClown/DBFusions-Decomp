// 0x479E74: three checks via FUN_00479ba4; on a non-zero result, tail-call
// the matching handler with 0.
extern "C" int FUN_00479ba4(void *self, int id);
extern "C" void FUN_0047abe4(void *self, int value);
extern "C" void FUN_0047a5cc(void *self, int value);
extern "C" void FUN_0047a42c(void *self, int value);

extern "C" void FUN_00479e74(void *self) {
    if (FUN_00479ba4(self, 1) != 0) {
        FUN_0047abe4(self, 0);
        return;
    }
    if (FUN_00479ba4(self, 2) != 0) {
        FUN_0047a5cc(self, 0);
        return;
    }
    if (FUN_00479ba4(self, 3) != 0) {
        FUN_0047a42c(self, 0);
        return;
    }
}
