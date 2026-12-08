// 0x580EF8. Gets something from FUN_001ac5e8 and, if non-null, passes it on
// with 0 as the second argument.
extern "C" int FUN_001ac5e8();
extern "C" void FUN_00162db8(int handle, int flag);

extern "C" void FUN_00580ef8() {
    int handle = FUN_001ac5e8();
    if (handle != 0) {
        FUN_00162db8(handle, 0);
    }
}
