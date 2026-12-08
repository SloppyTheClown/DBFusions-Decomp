struct Obj_40c400 {
    int unknown_00[3];
    int field_0c;
    int field_10;
    int field_14;
};

extern "C" void FUN_0040c400(Obj_40c400* obj, int a, int b, int c) {
    obj->field_0c = a;
    obj->field_10 = b;
    obj->field_14 = c;
}
