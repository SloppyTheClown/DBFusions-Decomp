// Same code as FUN_004bdb30 (src/unsorted/functions/004b/FUN_004bdb30.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4BDB5C: checks the int at +0x4 of DAT_006fbf74; if zero, returns 1,
// otherwise tail-calls FUN_004bcefc(field, arg0, arg1).
struct Global_006fbf74 {
    int unknown_00;
    int value_04;
};

extern "C" Global_006fbf74 DAT_006fbf74;
extern "C" int FUN_004bcefc(int a, int b, int c);

extern "C" int FUN_004bdb5c(int a, int b) {
    int v = DAT_006fbf74.value_04;
    if (v == 0) return 1;
    return FUN_004bcefc(v, a, b);
}
