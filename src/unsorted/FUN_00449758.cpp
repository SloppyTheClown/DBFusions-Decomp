// 0x449758: calls the callback at +0x24 if set, then FUN_0043ac60
// if the int at +0x528 is non-zero.
struct Obj {
    char pad0[0x24];
    void (*callback)();  // +0x24
    char pad1[0x500];
    int value;           // +0x528
};

extern "C" void FUN_0043ac60(int value);

extern "C" void FUN_00449758(Obj* obj) {
    if (obj->callback != 0) {
        obj->callback();
    }
    if (obj->value != 0) {
        FUN_0043ac60(obj->value);
    }
}
