// 0x556E24: loads the address of DAT_006ff0a8, reads two ints at +0xC8/+0xCC,
// and tail-calls FUN_005586ac with (param_1, &DAT_006ff0a8, lo, hi).

struct GlobalData_556e24 {
    int pad[0xC8 / 4];  // 0x00..0xC7
    int field_c8;       // +0xC8
    int field_cc;       // +0xCC
};

extern "C" GlobalData_556e24 DAT_006ff0a8;

extern "C" void FUN_005586ac(int param_1, GlobalData_556e24* data, int a, int b);

extern "C" void FUN_00556e24(int param_1) {
    FUN_005586ac(param_1, &DAT_006ff0a8, DAT_006ff0a8.field_c8, DAT_006ff0a8.field_cc);
}
