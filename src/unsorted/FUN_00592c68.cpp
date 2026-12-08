// 0x592C68: returns the address of the member at +0x9E8 (two adds: 0x9E8 is not
// one ARM immediate).
struct Obj_592c68 {
    char unknown_000[0x9e8];
    int member_9e8;
};
extern "C" int* FUN_00592c68(Obj_592c68* obj) {
    return &obj->member_9e8;
}
