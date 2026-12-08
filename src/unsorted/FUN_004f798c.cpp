// 0x4F798C: forwards to FUN_00136ed8 with the int at DAT_006fdbfc+4 as the
// first argument, but only when that int is non-zero; otherwise returns.
struct GlobalBlock_4f798c {
    int unknown_00;
    int value;
};

extern "C" GlobalBlock_4f798c DAT_006fdbfc;
extern "C" void FUN_00136ed8(int a, int b, int c, int d);

extern "C" void FUN_004f798c(int a, int b, int c) {
    int value = DAT_006fdbfc.value;
    if (value == 0) {
        return;
    }
    FUN_00136ed8(value, a, b, c);
}
