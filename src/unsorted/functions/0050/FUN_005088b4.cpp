// 0x5088B4: loads the unsigned char at +0x04 and returns whether it is nonzero.
struct Obj_005088b4 {
    int pad_00;
    unsigned char value_04;
};

extern "C" bool FUN_005088b4(Obj_005088b4* obj) {
    return obj->value_04 != 0;
}
