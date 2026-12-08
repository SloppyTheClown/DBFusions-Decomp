struct Obj_596a24 {
    int unknown_00;
    int field_04;
    int unknown_08;
    int field_0c;
};

extern "C" int FUN_00596a24(Obj_596a24* obj, int multiplier) {
    int a = obj->field_04;
    int b = obj->field_0c;
    return multiplier * b + a;
}
