// 0x434B30: loads the global pointer, passes it and the field at +0x14 to
// FUN_0045a1f0, sets the byte at +0x76 to 1, returns 0.

struct Obj_434b30 {
    int unknown_00[5];      // 0x00-0x13
    int field_14;           // +0x14
    char unknown_18[0x5e];  // 0x18-0x75
    unsigned char flag_76;  // +0x76
};

extern "C" void FUN_0045a1f0(void* a, int b);
extern "C" void* DAT_006fced8;

extern "C" int FUN_00434b30(Obj_434b30* obj) {
    FUN_0045a1f0(DAT_006fced8, obj->field_14);
    obj->flag_76 = 1;
    return 0;
}
