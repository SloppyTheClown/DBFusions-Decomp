// 0x48F550: returns the address of the member at +0x1224 (two adds: 0x1224 is not
// one ARM immediate).
struct Obj_48f550 {
    char unknown_0000[0x1224];
    int member_1224;
};
extern "C" int* FUN_0048f550(Obj_48f550* obj) {
    return &obj->member_1224;
}
