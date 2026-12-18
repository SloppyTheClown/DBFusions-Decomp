// 0x51BE38: if the stored value differs from the argument, clear the flag,
// store the new value, notify, and if the stored value is still non-zero,
// tail-call the second notifier.
struct Obj_51be38 {
    int unknown_00[3];  // 0x00-0x0B
    int field_0c;       // +0x0C
    int field_0x10;     // +0x10
};

extern "C" void FUN_0052c910(Obj_51be38* obj);
extern "C" void FUN_0052c730(Obj_51be38* obj);

extern "C" void FUN_0051be38(Obj_51be38* obj, int value) {
    if (obj->field_0c != value) {
        obj->field_0x10 = 0;
        obj->field_0c = value;
        FUN_0052c910(obj);
        if (obj->field_0c != 0) {
            return FUN_0052c730(obj);
        }
    }
}
