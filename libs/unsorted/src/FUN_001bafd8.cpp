// armcc: 4.1
// 0x1BAFD8. Calls the callback at +0xC of the global at 0x811F2C when one is
// set (retail: null check, then a tail call through the pointer). The global
// is not identified yet.
struct Callbacks811f2c {
    int unknown_00[3];
    void (*callback)();   // +0xC
};

extern "C" Callbacks811f2c DAT_00811f2c;

extern "C" void FUN_001bafd8()
{
    if (DAT_00811f2c.callback != 0) {
        DAT_00811f2c.callback();
    }
}
