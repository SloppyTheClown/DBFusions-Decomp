// 0x55E02C: lazily initializes a small object: if the field at +0x14 is zero,
// it calls FUN_0013f120(field_00, param_2 << 3), stores the result at +0x14,
// zeroes +0x18, stores param_2 at +0x1C, param_3 at +0x20 and 0 at +0x21.

struct Object_55e02c {
    int field_00;
    int pad_04;
    int pad_08;
    int pad_0c;
    int pad_10;
    int field_14;
    int field_18;
    int field_1c;
    unsigned char field_20;
    unsigned char field_21;
};

extern "C" int FUN_0013f120(int a, int b);

extern "C" void FUN_0055e02c(Object_55e02c* self, int param_2, unsigned char param_3) {
    if (self->field_14 == 0) {
        self->field_14 = FUN_0013f120(self->field_00, param_2 << 3);
        self->field_18 = 0;
        self->field_1c = param_2;
        self->field_20 = param_3;
        self->field_21 = 0;
    }
}
