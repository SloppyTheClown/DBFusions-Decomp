// 0x451834: deletes the object held by the global at 0x6FD720 and clears it.
// The type has no destructor (a plain operator delete call).
struct Blob451834 {
    int unknown_00;
};
extern "C" Blob451834* DAT_006fd720;

extern "C" void FUN_00451834()
{
    if (DAT_006fd720 != 0) {
        delete DAT_006fd720;
        DAT_006fd720 = 0;
    }
}
