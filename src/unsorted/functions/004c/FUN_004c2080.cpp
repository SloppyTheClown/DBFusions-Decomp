// 0x4C2080: stores the argument into the object pointed to by DAT_006fbf84
// (field at +0xA0) when that pointer is non-null.

struct Object_4c2080 {
    int unknown_00[40];  // 0x00..0x9F
    int field_a0;        // +0xA0
};

extern "C" Object_4c2080* DAT_006fbf84;

extern "C" void FUN_004c2080(int value) {
    Object_4c2080* obj = DAT_006fbf84;
    if (obj != 0) {
        obj->field_a0 = value;
    }
}
