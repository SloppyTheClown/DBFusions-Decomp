// 0x3CE97C: loads the int at +0x1C of the object in r0; if it is zero,
// returns, otherwise tail-calls FUN_0042f290.
struct Object_3ce97c {
    int unknown_00[7];  // +0x00..+0x18
    int value;          // +0x1C
};

extern "C" void FUN_0042f290(int object, int arg1);

extern "C" void FUN_003ce97c(Object_3ce97c* obj, int arg1) {
    if (obj->value == 0) return;
    FUN_0042f290(obj->value, arg1);
}
