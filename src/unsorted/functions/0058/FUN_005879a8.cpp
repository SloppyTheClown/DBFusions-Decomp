// 0x5879A8: checks a masked field at +0x04; if it equals 1 or 0x60000,
// returns 0, otherwise returns whether the int at +0x0c is non-zero.

struct Obj_5879a8 {
    int unknown_00;
    int field_04;
    int unknown_08;
    int field_0c;
};

extern "C" int FUN_005879a8(Obj_5879a8* obj) {
    int v = obj->field_04 & ~0x0F000000;
    if (v == 1 || v == 0x60000) return 0;
    return obj->field_0c != 0;
}
