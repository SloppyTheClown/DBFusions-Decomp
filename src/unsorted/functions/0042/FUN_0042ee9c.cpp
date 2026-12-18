// 0x42EE9C: returns the address of the member at +0x1138 (two adds: 0x1138 is not
// one ARM immediate).
struct Obj_42ee9c {
    char unknown_0000[0x1138];
    int member_1138;
};
extern "C" int* FUN_0042ee9c(Obj_42ee9c* obj) {
    return &obj->member_1138;
}
