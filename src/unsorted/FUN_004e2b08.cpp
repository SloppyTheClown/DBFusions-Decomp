// 0x4E2B08: lazily loads the gill model and animation-merge model for the
// gimmick object, storing the handles at +0x2A4 / +0x2A8. The global object
// comes from DAT_006FEF00.

struct Obj124574 {
    char unknown_000[0x12c];
    signed char sb_12c;
    signed char sb_12d;
};

extern "C" int FUN_00124574(Obj124574* self, const char* path, int c, int f);

extern "C" Obj124574* DAT_006fef00;

struct GillObject_4e2b08 {
    char unknown_000[0x2a4];
    int field_2a4;
    int field_2a8;
};

extern "C" void FUN_004e2b08(GillObject_4e2b08* self, int param_2) {
    Obj124574* obj = DAT_006fef00;
    if (self->field_2a4 == 0) {
        self->field_2a4 = FUN_00124574(obj, "gimmick/gill/gill.jmdl", 1, param_2);
    }
    if (self->field_2a8 == 0) {
        self->field_2a8 = FUN_00124574(obj, "gimmick/gill/anim-merge.jmot", 1, param_2);
    }
}
