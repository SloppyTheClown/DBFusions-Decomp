// 0x46D0B0: tail-calls 0x301E60 with (param_1 + 0xC594, 0x13C). The 0xC594
// offset is split into two adds (0xC400 + 0x194) since it exceeds the 12-bit
// immediate range.

struct Obj_46d0b0 {
    char unknown_0000[0xc594];
    int field_c594;
};

extern "C" void FUN_00301e60(int* a, int b);

extern "C" void FUN_0046d0b0(Obj_46d0b0* param_1) {
    FUN_00301e60(&param_1->field_c594, 0x13c);
}
