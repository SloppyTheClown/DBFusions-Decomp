// 0x396E88: tail-calls 0x38AD5C with r0 = param + 4 and r1 = 0xE60C7C16.

struct Obj_396e88 { char unknown_00[4]; unsigned int field_4; };

extern "C" void FUN_0038ad5c(unsigned int* a, unsigned int b);

extern "C" void FUN_00396e88(Obj_396e88* param_1) {
    FUN_0038ad5c(&param_1->field_4, 0xe60c7c16u);
}
