// 0x461BC8: if the byte at +0x14 is set, call FUN_0051b940 on the global
// object, then clear the byte at +0x14 and the int at +0x18.
struct Obj_51b940 {
    char pad[0x328];
    unsigned char flag;
};

extern "C" void FUN_0051b940(Obj_51b940* obj);

extern "C" Obj_51b940* DAT_006fef08;

struct Obj_461bc8 {
    char pad_00[0x14];
    unsigned char flag_14;
    char pad_15[3];
    int value_18;
};

extern "C" void FUN_00461bc8(Obj_461bc8* obj) {
    if (obj->flag_14 != 0) {
        FUN_0051b940(DAT_006fef08);
        obj->flag_14 = 0;
        obj->value_18 = 0;
    }
}
