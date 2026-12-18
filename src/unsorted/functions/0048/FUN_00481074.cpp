// 0x481074: guarded init routine. If the flag at DAT_006fbedc+0x10 is zero,
// it computes a value from the argument, passes it through FUN_0012adf0 with
// constant 0x7f94, then calls FUN_0048b980 and stores the result back.

struct GlobalData_481074 {
    int unknown_00[4];  // 0x00-0x0F
    int field_10;       // +0x10, guard flag / stored result
};

extern "C" int FUN_00501e54(int a);
extern "C" int FUN_0012adf0(int a, int b);
extern "C" int FUN_0048b980(int a, int b);

extern "C" GlobalData_481074 DAT_006fbedc;

extern "C" void FUN_00481074(int param) {
    if (DAT_006fbedc.field_10 == 0) {
        int v = FUN_00501e54(param);
        int r = FUN_0012adf0(0x7f94, v);
        DAT_006fbedc.field_10 = FUN_0048b980(r, param);
    }
}
