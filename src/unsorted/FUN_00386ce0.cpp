struct Source_386ce0 {
    int unknown_00[62];
    int field_f8;
    int field_fc;
    int field_100;
    int field_104;
    int field_108;
    int unknown_10c;
    int unknown_110;
    unsigned short field_114;
};
struct Output_386ce0 {
    unsigned int field_00;
    unsigned int field_04;
    unsigned int field_08;
    unsigned int field_0c;
    unsigned int field_10;
    unsigned int field_14;
};

extern "C" int FUN_0041ece8();
extern "C" Source_386ce0* FUN_0058d1f0(int, int);

extern "C" void FUN_00386ce0(int param_1, int param_2, Output_386ce0* out) {
    int uVar1 = FUN_0041ece8();
    Source_386ce0* src = FUN_0058d1f0(uVar1, param_2);
    out->field_00 = src->field_114;
    out->field_04 = src->field_108;
    out->field_08 = src->field_f8;
    out->field_0c = src->field_100;
    out->field_10 = src->field_104;
    out->field_14 = src->field_fc;
}
