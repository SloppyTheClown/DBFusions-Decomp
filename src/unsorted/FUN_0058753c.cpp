struct Obj_58753c {
    int unknown_00[4];
    int value;
};

extern "C" int FUN_0058753c(Obj_58753c* obj) {
    int v = obj->value;
    if (v != 0) {
        v = v - 1;
    }
    return v;
}
