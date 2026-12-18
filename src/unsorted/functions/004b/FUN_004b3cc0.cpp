// 0x4B3CC0: returns 3 if the global pointer is null, otherwise the int at +0x8C of the pointed-to object.

struct Obj_4b3cc0 {
    int pad[35];  // 0x8C bytes of padding
    int field;    // +0x8C
};

extern "C" Obj_4b3cc0* DAT_006fbefc;

extern "C" int FUN_004b3cc0() {
    Obj_4b3cc0* p = DAT_006fbefc;
    if (p == 0) return 3;
    return p->field;
}
