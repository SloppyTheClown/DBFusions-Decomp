// Same code as FUN_00451834 (src/unsorted/functions/0045/FUN_00451834.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x49bff0: deletes the object held by the global at 0x6FD720 and clears it.
// The type has no destructor (a plain operator delete call).
struct Blob451834 {
    int unknown_00;
};
extern "C" Blob451834* DAT_006fbd2c;

extern "C" void FUN_0049bff0()
{
    if (DAT_006fbd2c != 0) {
        delete DAT_006fbd2c;
        DAT_006fbd2c = 0;
    }
}
