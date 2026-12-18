struct Obj_4c4c5c {
    int unknown_00;
    int field_04;
    void* unknown_08;
    void* unknown_0c;
};

extern "C" int FUN_0013f120(int param_2, int param_3);
extern "C" void FUN_00119f80(void* a, int b, int c, int d);
extern "C" void FUN_00111e24(void* a, int b, void* c);

extern "C" void FUN_004c4c5c(Obj_4c4c5c* this_, int param_2, int param_3, int param_4) {
    if (this_->field_04 == 0) {
        int uVar1 = FUN_0013f120(param_2, param_3);
        this_->field_04 = uVar1;
        FUN_00119f80(&this_->unknown_0c, uVar1, param_3, 0);
        return FUN_00111e24(&this_->unknown_0c, param_4, &this_->unknown_08);
    }
}
