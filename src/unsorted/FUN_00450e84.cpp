// 0x450E84: zeroes the field at +0x64 of the object, then (if the check at
// 0x43AAD4 returns 0) registers three energy entries under 'adventure/comm/fobj'.
struct Object_450e84 {
    int unknown_00[25];
    int field_64;
};

extern "C" int FUN_0043aad4();
extern "C" void FUN_0044d764(Object_450e84* obj, const char* path, const char* name, const char* tag, int flag);

extern "C" void FUN_00450e84(Object_450e84* obj) {
    obj->field_64 = 0;
    if (FUN_0043aad4() == 0) {
        FUN_0044d764(obj, "adventure/comm/fobj", "energy_aa", "energy", 1);
        FUN_0044d764(obj, "adventure/comm/fobj", "energy_ab", 0, 1);
        FUN_0044d764(obj, "adventure/comm/fobj", "energy_ac", 0, 1);
    }
}
