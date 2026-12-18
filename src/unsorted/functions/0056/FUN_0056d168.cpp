// 0x56D168: if the int at +0x8 is zero, store 1 at +0xC and +0x8.
struct Obj_56d168 {
    int unknown_00[2];  // +0x00, +0x04
    int field_08;       // +0x08
    int field_0c;       // +0x0C
};

extern "C" void FUN_0056d168(Obj_56d168* obj) {
    if (obj->field_08 == 0) {
        obj->field_0c = 1;
        obj->field_08 = 1;
    }
}
