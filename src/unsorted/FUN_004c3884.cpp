// 0x4C3884. Scales the int at +0x4 by a float factor (int -> float, multiply,
// truncate back to int). Not identified yet.
struct Object4c3884 {
    int unknown_00;
    int value;  // +0x4
};

extern "C" void FUN_004c3884(Object4c3884* self, float factor)
{
    self->value = (int)((float)self->value * factor);
}
