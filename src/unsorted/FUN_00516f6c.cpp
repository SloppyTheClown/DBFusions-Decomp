struct Obj_516f6c {
    int unknown_00[172];
    int field_2b0;
    int field_2b4;
    unsigned char field_2b8;
};

extern "C" void FUN_00516f6c(Obj_516f6c* obj, int a, int b, unsigned char c) {
    obj->field_2b0 = a;
    obj->field_2b4 = b;
    obj->field_2b8 = c;
}
