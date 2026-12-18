// Same code as FUN_00580ef4 (src/unsorted/functions/0058/FUN_00580ef4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5808A0. Gets the object with id 0x44 from FUN_001ac5e8 and, if non-null, passes it on
// with 0 as the second argument.
extern "C" int FUN_001ac5e8(unsigned int id);
extern "C" void FUN_0014a3b8(int handle, int flag);

extern "C" void FUN_005808a0() {
    int handle = FUN_001ac5e8(0x44);
    if (handle != 0) {
        FUN_0014a3b8(handle, 0);
    }
}
