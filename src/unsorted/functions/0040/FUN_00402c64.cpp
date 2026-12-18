// Same code as FUN_003f21b4 (src/unsorted/functions/003f/FUN_003f21b4.cpp): its source with the
// placeholder names of this copy's callees and data.
struct OutObj_402c64 {
    int field_00;
    int field_04;
    int field_08;
};

struct Obj124574 {
    char unknown_000[0x12c];
    signed char sb_12c;
    signed char sb_12d;
};

extern "C" int FUN_00124574(Obj124574* self, int a, int c, int f);
extern "C" int FUN_001245ac(Obj124574* self, int a, int b);
extern "C" Obj124574* DAT_006fef00;

extern "C" OutObj_402c64* FUN_00402c64(OutObj_402c64* self, int a, int b) {
    self->field_04 = 0;
    self->field_00 = a;
    self->field_08 = 0;
    Obj124574* obj = DAT_006fef00;
    int r = FUN_00124574(obj, b, 0, a);
    self->field_04 = r;
    self->field_08 = FUN_001245ac(obj, r, 1);
    return self;
}
