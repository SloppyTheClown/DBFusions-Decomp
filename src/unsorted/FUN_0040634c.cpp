// 0x40634C: stores one of two function pointers (selected by param_2) at
// offset 0x190 of the object in r0. param_2 == 0 -> FUN_0040603c,
// param_2 == 1 -> FUN_00406374, anything else -> no store.

struct Obj_40634c {
    char unknown_00[0x190];
    void (*handler)();  // +0x190
};

extern "C" void FUN_0040603c();
extern "C" void FUN_00406374();

extern "C" void FUN_0040634c(Obj_40634c* obj, int param_2) {
    if (param_2 == 0) {
        obj->handler = FUN_0040603c;
    } else if (param_2 == 1) {
        obj->handler = FUN_00406374;
    }
}
