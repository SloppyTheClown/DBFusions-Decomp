// 0x586614: returns the int at +0x60 when the unsigned char at +0x58 is 1 or 3, else 0.
struct Obj_586614 {
    char pad0[0x58];
    unsigned char flag;
    char pad1[7];
    int value;
};

extern "C" int FUN_00586614(Obj_586614* obj) {
    if (obj->flag == 1 || obj->flag == 3) {
        return obj->value;
    }
    return 0;
}
