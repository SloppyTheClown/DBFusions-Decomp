// 0x3A3AFC: if the int at +0x8C is not -1, call FUN_004f7a4c(value, 0),
// then store -1 back to +0x8C.
struct Obj_3a3afc {
    int pad_00[35];   // 0x00..0x87
    int field_8c;     // +0x8C
};

extern "C" void FUN_004f7a4c(int a, int b);

extern "C" void FUN_003a3afc(Obj_3a3afc* obj) {
    int value = obj->field_8c;
    if (value != -1) {
        FUN_004f7a4c(value, 0);
        obj->field_8c = -1;
    }
}
