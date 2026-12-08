// 0x594780: returns the int at +0x04 when the unsigned char at +0x28 is zero,
// otherwise 0.
struct Obj_594780 {
    int unknown_00;          // +0x00
    int value;               // +0x04
    unsigned char pad[0x20]; // +0x08..+0x27
    unsigned char flag;      // +0x28
};

extern "C" int FUN_00594780(Obj_594780* obj) {
    if (obj->flag == 0) {
        return obj->value;
    }
    return 0;
}
