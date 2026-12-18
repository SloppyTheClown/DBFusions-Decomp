// 0x461CB4: guarded trigger. If the int at +0x1C is not -1 and the int at
// +0x20 is not -1, calls FUN_004f7a4c() and then writes -1 and 0 at +0x20/+0x24.

struct Object {
    int unknown_00[7];  // 0x00..0x1B
    int field_1c;       // +0x1C
    int field_20;       // +0x20
    int field_24;       // +0x24
};

extern "C" void FUN_004f7a4c(int object, int arg1);

extern "C" void FUN_00461cb4(Object* obj, int arg1) {
    if (obj->field_1c != -1) {
        if (obj->field_20 != -1) {
            FUN_004f7a4c(obj->field_20, arg1);
            obj->field_20 = -1;
            obj->field_24 = 0;
        }
    }
}
