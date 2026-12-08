// 0x4904F0: adds the argument to the int at +0x40 of the object.
struct Obj_4904f0 {
    int pad_00[16];
    int field_40;
};

extern "C" void FUN_004904f0(Obj_4904f0* obj, int value) {
    obj->field_40 += value;
}
