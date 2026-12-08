// armcc: 4.1
// 0x1443AC. If the global at 0x6FF818 holds a non-zero value at +0x14, passes
// it to 0x15C3B4 together with 0 and the callback 0x15D490 (tail call).
struct State6ff818 {
    int unknown_00[5];
    int handle;  // +0x14
};

extern "C" State6ff818 DAT_006ff818;
extern "C" void FUN_0015d490();
extern "C" void FUN_0015c3b4(int handle, int zero, void (*callback)());

extern "C" void FUN_001443ac()
{
    int handle = DAT_006ff818.handle;
    if (handle == 0) {
        return;
    }
    FUN_0015c3b4(handle, 0, FUN_0015d490);
}
