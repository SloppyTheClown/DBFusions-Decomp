// 0xada60: returns the signed char at +0x64 of the object held in DAT_006fbf8c,
// or 0 if that global is null.

struct Obj_4ada60 {
    int unknown_00[25];   // 0x00..0x63
    signed char field_64; // +0x64
};

extern "C" Obj_4ada60* DAT_006fbf8c;

extern "C" int FUN_004ada60() {
    Obj_4ada60* obj = DAT_006fbf8c;
    if (obj != 0) {
        return obj->field_64;
    }
    return 0;
}
