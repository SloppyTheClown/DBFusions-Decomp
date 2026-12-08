// 0x461E34: if the int at +0x1C is not -1, calls FUN_004f863c and
// sets it to -1.
struct Obj {
    int unknown_00[7];
    int value;
};

extern "C" void FUN_004f863c();

extern "C" void FUN_00461e34(Obj* obj) {
    if (obj->value != -1) {
        FUN_004f863c();
        obj->value = -1;
    }
}
