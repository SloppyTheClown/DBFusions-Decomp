// Same code as FUN_00580ef4 (src/unsorted/functions/0058/FUN_00580ef4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x581208. Gets the object with id 0x44 from FUN_001ac5e8 and, if non-null, passes it on
// with 0 as the second argument.
extern "C" int FUN_001ac5e8(unsigned int id);
extern "C" void FUN_00162ea0(int handle, int flag);

extern "C" void FUN_00581208() {
    int handle = FUN_001ac5e8(0x44);
    if (handle != 0) {
        FUN_00162ea0(handle, 0);
    }
}
