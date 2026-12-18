// 0x508F78: teardown of a global pointer: if set, run the cleanup hook,
// delete the object, and clear the global.
extern "C" void FUN_0056cc7c();

extern "C" void* DAT_006fd7f0;

extern "C" void FUN_00508f78() {
    void* p = DAT_006fd7f0;
    if (p != 0) {
        FUN_0056cc7c();
        delete p;
        DAT_006fd7f0 = 0;
    }
}
