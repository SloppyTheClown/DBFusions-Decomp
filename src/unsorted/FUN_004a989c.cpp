// 0x4A989C: setter for the two ints at +0x68 and +0x6C.
struct Object4a989c {
    int unknown_00[26];  // 0x00-0x67
    int field_68;        // +0x68
    int field_6c;        // +0x6C
};

extern "C" void FUN_004a989c(Object4a989c* object, int value_68, int value_6c)
{
    object->field_68 = value_68;
    object->field_6c = value_6c;
}
