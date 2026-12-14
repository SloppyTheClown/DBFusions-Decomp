// Same code as FUN_00580ef8 (src/unsorted/FUN_00580ef8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5811E8. Gets something from FUN_001ac5e8 and, if non-null, passes it on
// with 0 as the second argument.
extern "C" int FUN_001ac5e8();
extern "C" void FUN_002e746c(int handle, int flag);

extern "C" void FUN_005811e8() {
    int handle = FUN_001ac5e8();
    if (handle != 0) {
        FUN_002e746c(handle, 0);
    }
}
