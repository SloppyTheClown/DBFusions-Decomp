// 0x4DDE08: checks a global-held value, then conditionally calls two
// functions on the field at +0x18 of the object in r0, returning 1 if the
// last call returns non-zero (and 0 otherwise).
struct Object_4dde08 {
    int unknown_00[6];  // 0x00..0x17
    int field_18;       // +0x18
};

extern "C" int DAT_006fbd34;
extern "C" int DAT_006fbf7c;

extern "C" int FUN_00594318(int arg);
extern "C" void FUN_004abc0c(int arg);
extern "C" void FUN_004e16a8(int arg);
extern "C" int FUN_004e0118(int arg);

extern "C" int FUN_004dde08(Object_4dde08* obj, int param_2) {
    int result = FUN_00594318(DAT_006fbd34);
    if (result != 0) {
        FUN_004abc0c(DAT_006fbf7c);
        if (param_2 != 0) {
            FUN_004e16a8(obj->field_18);
        }
        int r = FUN_004e0118(obj->field_18);
        result = (r != 0) ? 1 : 0;
    }
    return result;
}
