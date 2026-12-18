// Same code as FUN_00464c70 (src/unsorted/functions/0046/FUN_00464c70.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x464D80. Resets the object: +0x0 = 0, +0x4 = 10, byte +0x8 = 0. The 10 is
// a default value (maybe a limit or interval); not identified yet.
struct Object464c70 {
    int field_00;   // +0x0, reset to 0
    int field_04;   // +0x4, reset to 10
    char field_08;  // +0x8, reset to 0
};

extern "C" void FUN_00464d80(Object464c70* self)
{
    self->field_00 = 0;
    self->field_04 = 10;
    self->field_08 = 0;
}
