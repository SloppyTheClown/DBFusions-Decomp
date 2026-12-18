// Same code as FUN_004acc08 (src/unsorted/functions/004a/FUN_004acc08.cpp): its source with the
// placeholder names of this copy's callees and data.
struct Obj_004ac990 { char unknown_00[4]; int field_4; };
struct Global_004ac990 { char unknown_00[4]; Obj_004ac990* field_4; };

extern "C" Global_004ac990 DAT_006fbf00;

extern "C" void FUN_004ac190(Obj_004ac990* a, int b, int* c);

extern "C" void FUN_004ac990(int param_1) {
    Obj_004ac990* iVar1 = DAT_006fbf00.field_4;
    if (iVar1 == 0) {
        return;
    }
    FUN_004ac190(iVar1, param_1, &iVar1->field_4);
}
