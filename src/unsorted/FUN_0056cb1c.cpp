// 0x56CB1C: if the signed byte at +0x19 is set, call FUN_0013eac0 on the
// field at +0x1C and clear the byte; then tail-call FUN_0012a000.

struct Obj {
    char pad_00[0x19];
    signed char flag_19;
    char pad_1a[2];
    int field_1c;
};

extern "C" void FUN_0013eac0(void* arg);
extern "C" void FUN_0012a000();

extern "C" void FUN_0056cb1c(Obj* obj) {
    if (obj->flag_19 != 0) {
        FUN_0013eac0(&obj->field_1c);
        obj->flag_19 = 0;
    }
    FUN_0012a000();
}
