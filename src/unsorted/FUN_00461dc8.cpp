extern "C" int FUN_0011ed10(int a, int b, int c, int d, int e, int f, int g);

struct Obj_461dc8 {
    int unknown_00[8];  // 0x00-0x1F
    int field_20;       // +0x20
    int field_24;       // +0x24
};

extern "C" int FUN_00461dc8(Obj_461dc8* obj, int param_2) {
    if (obj->field_24 == 0) {
        obj->field_24 = param_2;
        obj->field_20 = FUN_0011ed10(param_2, 0, 0, 0, 0, 0, -1);
        return obj->field_20;
    }
    return obj->field_20;
}
