// 0x3E4D00: if param_2 == 0, return; if field_04 != 0, return; otherwise
// recompute field_04 = FUN_00124574(*DAT_006fef00, param_2, 0, field_00).
struct Obj124574;

extern "C" int FUN_00124574(Obj124574* self, int a, int c, int f);

extern "C" Obj124574* DAT_006fef00;

struct Obj003e4d00 {
    int field_00;
    int field_04;
};

extern "C" void FUN_003e4d00(Obj003e4d00* self, int param_2) {
    if (param_2 == 0) return;
    if (self->field_04 != 0) return;
    self->field_04 = FUN_00124574(DAT_006fef00, param_2, 0, self->field_00);
}
