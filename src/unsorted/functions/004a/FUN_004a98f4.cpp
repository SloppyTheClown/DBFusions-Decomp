// 0x4A98F4: returns the int at +0xEC of the object DAT_006fbf7c points
// to, or 0x19 when there is none.
struct Obj {
    int unknown_00[0x3b];
    int field_ec;
};

extern "C" Obj* DAT_006fbf7c;

extern "C" int FUN_004a98f4() {
    Obj* p = DAT_006fbf7c;
    if (p == 0) return 0x19;
    return p->field_ec;
}
