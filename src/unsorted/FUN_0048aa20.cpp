extern "C" int FUN_00479a20();
extern "C" void FUN_00479e2c(int a, int b, int c);

struct Foo_48aa20 {
    int unknown_00[0x7f04 / 4];  // padding
    int field_7f04;  // +0x7f04
};

extern "C" bool FUN_0048aa20(Foo_48aa20* obj) {
    if (obj->field_7f04 != 0) {
        return false;
    }
    int uVar1 = FUN_00479a20();
    FUN_00479e2c(uVar1, 0xb90fabfe, 0);
    obj->field_7f04 |= 1;
    return true;
}
