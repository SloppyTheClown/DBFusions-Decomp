// 0x4BDB30: checks the int at +0x4 of DAT_006fbf74; if zero, returns 1,
// otherwise tail-calls FUN_004bcad8(field, arg0, arg1).
struct Global_006fbf74 {
    int unknown_00;
    int value_04;
};

extern "C" Global_006fbf74 DAT_006fbf74;
extern "C" int FUN_004bcad8(int a, int b, int c);

extern "C" int FUN_004bdb30(int a, int b) {
    int v = DAT_006fbf74.value_04;
    if (v == 0) return 1;
    return FUN_004bcad8(v, a, b);
}
