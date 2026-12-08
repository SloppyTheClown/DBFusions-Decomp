// 0x5128FC: clears bit 0x400 of the word at +0x00, then if the callback at
// +0x12C is non-null, tail-calls it with (this, word at +0x130).
struct Object_5128fc {
    int field_00;
    char pad_04[0x128];
    void (*callback)(Object_5128fc*, int);
    int field_130;
};

extern "C" void FUN_005128fc(Object_5128fc* obj) {
    int v = obj->field_00;
    void (*fp)(Object_5128fc*, int) = obj->callback;
    v &= ~0x400;
    obj->field_00 = v;
    if (fp == 0) return;
    fp(obj, obj->field_130);
}
