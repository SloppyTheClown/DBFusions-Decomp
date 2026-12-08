// 0x4ABFAC: zeroes two regions of the object held in DAT_006fbf7c.
// The global holds a pointer; the first call zeroes the fields at
// +0x04..+0x2C of the object starting at ptr+4, the second at ptr+0x34.

struct ZeroTarget_4c3fac {
    int pad_00;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    int field_18;
    int field_1c;
    int field_20;
    int field_24;
    int field_28;
    int field_2c;
};

struct Obj_004abfac {
    char unknown_00[0x04];
    ZeroTarget_4c3fac field_04;
    ZeroTarget_4c3fac field_34;
};

extern "C" void FUN_004c3fac(ZeroTarget_4c3fac* obj);

extern "C" Obj_004abfac* DAT_006fbf7c;

extern "C" void FUN_004abfac() {
    Obj_004abfac* p = DAT_006fbf7c;
    if (p == 0) return;
    FUN_004c3fac(&p->field_04);
    FUN_004c3fac(&DAT_006fbf7c->field_34);
}
