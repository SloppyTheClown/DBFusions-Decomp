// 0x4BF648: if the object pointer stored in DAT_006fbf84 is non-null,
// zero the int at offset 0x18 of that object.

struct Obj {
    int unknown_00[6];  // 0x00..0x17
    int field_18;       // +0x18
};

extern "C" Obj* DAT_006fbf84;

extern "C" void FUN_004bf648() {
    Obj* p = DAT_006fbf84;
    if (p != 0) {
        p->field_18 = 0;
    }
}
