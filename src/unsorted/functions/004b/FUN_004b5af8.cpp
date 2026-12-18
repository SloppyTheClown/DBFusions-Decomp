// 0x4B5AF8: if the int at +0xCC is non-zero, call FUN_005012f4 with it, then
// clear +0xCC and +0xC0; then clear the int at +0x528 of the object at +0x18.

struct Inner_4b5af8 {
    int pad_00[330];   // 0x000-0x527
    int field_528;     // +0x528
};

struct Outer_4b5af8 {
    int pad_00[6];     // 0x00-0x17
    Inner_4b5af8* ptr_18;     // +0x18
    int pad_1c[41];    // 0x1C-0xBF
    int field_c0;      // +0xC0
    int pad_c4[2];     // 0xC4-0xCB
    int field_cc;      // +0xCC
};

extern "C" void FUN_005012f4(int arg);

extern "C" void FUN_004b5af8(Outer_4b5af8* self) {
    if (self->field_cc != 0) {
        FUN_005012f4(self->field_cc);
        self->field_cc = 0;
        self->field_c0 = 0;
    }
    self->ptr_18->field_528 = 0;
}
