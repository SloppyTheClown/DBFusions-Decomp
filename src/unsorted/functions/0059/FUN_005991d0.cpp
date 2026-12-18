extern "C" int FUN_0057b45c(int*);
extern "C" void FUN_0057dd1c(int*, int);
extern "C" int FUN_0057caac(int*);
extern "C" void FUN_0057dd50(int*, int);

struct Obj_5991d0 {
    char unknown_00[4];
    int field_4;
    char unknown_08[4];
    int field_c;
};

extern "C" int FUN_005991d0(Obj_5991d0* param_1, int param_2, int param_3, int param_4) {
    int local_10;
    int iVar1 = FUN_0057b45c(&param_1->field_4);
    FUN_0057dd1c(&local_10, iVar1 - 1);
    iVar1 = FUN_0057caac(&param_1->field_c);
    FUN_0057dd50(&local_10, iVar1 - 0x64);
    return local_10;
}
