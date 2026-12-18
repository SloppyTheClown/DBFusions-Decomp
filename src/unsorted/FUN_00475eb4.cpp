// 0x475EB4: releases the handle at +0x3B58 (FUN_00501040, then
// FUN_005012f4 with the handle) if there is one, then clears it.
// Names are placeholders.
struct Obj_475eb4 {
    char unknown_0000[0x3b58];
    int handle;   // +0x3B58
};

extern "C" void FUN_00501040(int key);
extern "C" void FUN_005012f4(int handle);

extern "C" void FUN_00475eb4(Obj_475eb4* p) {
    if (p->handle != 0) {
        FUN_00501040(p->handle);
        FUN_005012f4(p->handle);
    }
    p->handle = 0;
}
