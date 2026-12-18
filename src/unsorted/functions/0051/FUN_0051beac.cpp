// 0x51BEAC: sets a signed-char field at +0x0A of the object in r0. If the
// stored value already equals the argument, returns immediately. Otherwise
// stores the new value and tail-calls FUN_0052c910 when the value is 0,
// otherwise FUN_0052c730.

struct Obj {
    int unknown_00[2];  // 0x00-0x07
    char unknown_08;    // 0x08
    char unknown_09;    // 0x09
    char field_0a;      // 0x0A
};

extern "C" void FUN_0052c730(Obj* obj);
extern "C" void FUN_0052c910(Obj* obj);

extern "C" void FUN_0051beac(Obj* obj, int value) {
    if (obj->field_0a == value) return;
    obj->field_0a = (char)value;
    if (value == 0) {
        FUN_0052c910(obj);
        return;
    }
    FUN_0052c730(obj);
}
