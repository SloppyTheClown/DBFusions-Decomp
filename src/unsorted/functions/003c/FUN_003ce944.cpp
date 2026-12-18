// 0x3CE944: clears the byte at +0x63d and forwards the word at +0x4 to
// FUN_0035ef44(ptr, 4, 0) via a tail call.
struct Obj_3ce944 {
    int unknown_00;
    int field_04;
    char pad[0x63d - 0x8];
    unsigned char field_63d;
};

extern "C" void FUN_0035ef44(int arg0, int arg1, int arg2);

extern "C" void FUN_003ce944(Obj_3ce944* obj) {
    if (obj->field_63d == 0) return;
    obj->field_63d = 0;
    FUN_0035ef44(obj->field_04, 4, 0);
}
