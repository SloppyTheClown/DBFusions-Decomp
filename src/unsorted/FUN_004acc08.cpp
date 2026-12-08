struct Obj_004acc08 { char unknown_00[4]; int field_4; };
struct Global_004acc08 { char unknown_00[4]; Obj_004acc08* field_4; };

extern "C" Global_004acc08 DAT_006fbf00;

extern "C" void FUN_004ac68c(Obj_004acc08* a, int b, int* c);

extern "C" void FUN_004acc08(int param_1) {
    Obj_004acc08* iVar1 = DAT_006fbf00.field_4;
    if (iVar1 == 0) {
        return;
    }
    FUN_004ac68c(iVar1, param_1, &iVar1->field_4);
}
