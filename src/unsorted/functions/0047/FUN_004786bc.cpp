// 0x4786BC: returns the address of the member at +0x3B6C (two adds: 0x3B6C is not
// one ARM immediate).
struct Obj_4786bc {
    char unknown_0000[0x3b6c];
    int member_3b6c;
};
extern "C" int* FUN_004786bc(Obj_4786bc* obj) {
    return &obj->member_3b6c;
}
