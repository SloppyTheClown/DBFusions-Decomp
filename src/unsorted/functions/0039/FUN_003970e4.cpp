// 0x3970E4: loads the global pointer, passes it to 0x396E88, then tail-calls
// 0x70CA0 with the int field at +0x18 of the object.

struct Obj_396e88 { char unknown_00[4]; unsigned int field_4; };

extern "C" void FUN_00396e88(Obj_396e88* param_1);
extern "C" void FUN_00370ca0(int param_1);

extern "C" Obj_396e88* DAT_006fdc08;

struct Obj_970e4_3970e4 {
    int unknown_00[6];
    int field_18;
};

extern "C" void FUN_003970e4(Obj_970e4_3970e4* param_1) {
    FUN_00396e88(DAT_006fdc08);
    FUN_00370ca0(param_1->field_18);
}
