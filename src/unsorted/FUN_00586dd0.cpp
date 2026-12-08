// 0x586DD0: checks a signed byte at +0x20 against 5, then a signed byte at
// +0x52 against 0; returns true only when both hold.
struct ByteCheck_586dd0 {
    int unknown_00[8];
    signed char field_20;
    signed char unknown_21[49];
    signed char field_52;
};

extern "C" bool FUN_00586dd0(ByteCheck_586dd0* obj) {
    return obj->field_20 == 5 && obj->field_52 == 0;
}
