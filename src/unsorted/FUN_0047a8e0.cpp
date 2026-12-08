// 0x47A8E0. Asks FUN_00479ba4(self, 5); if it returns non-zero, tail-calls
// FUN_0047aa18(self, 1) (retail: `cmp r0, #0` / `beq` to the plain return,
// else `b FUN_0047aa18`). Reads like "if condition 5 holds, switch to
// state 1"; neither callee is identified yet.
extern "C" int FUN_00479ba4(void *self, int id);
extern "C" void FUN_0047aa18(void *self, int value);

extern "C" void FUN_0047a8e0(void *self) {
    if (FUN_00479ba4(self, 5) != 0) {
        FUN_0047aa18(self, 1);
    }
}
