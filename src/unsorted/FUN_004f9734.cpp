// 0x4F9734: writes 2, the argument and -7 (mvn #6) into the ints at
// +0xF0, +0xF4 and +0xF8.
struct Object4f9734 {
    int unknown_00[0x3C];  // 0x00-0xEF
    int field_f0;          // +0xF0
    int field_f4;          // +0xF4
    int field_f8;          // +0xF8
};

extern "C" void FUN_004f9734(Object4f9734* object, int value)
{
    object->field_f0 = 2;
    object->field_f4 = value;
    object->field_f8 = -7;
}
