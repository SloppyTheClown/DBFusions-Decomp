// 0x500BC4: conditional store through a global pointer. If the int at
// DAT_006fd814 is non-zero, r0 is stored at offset 0x14 of the object at
// DAT_00743c60.
struct GlobalObject_500bc4 {
    int unknown_00[5];  // 0x00..0x13
    int field_14;       // +0x14
};

extern "C" int DAT_006fd814;
extern "C" GlobalObject_500bc4 DAT_00743c60;

extern "C" void FUN_00500bc4(int param_1) {
    if (DAT_006fd814 != 0) {
        DAT_00743c60.field_14 = param_1;
    }
}
