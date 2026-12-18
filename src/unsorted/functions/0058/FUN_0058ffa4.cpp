struct Record_0058ffa4 {
    char unknown_00[16];
};

struct Obj_0058ffa4 {
    char unknown_00[0xd0];
    Record_0058ffa4* field_0d0;
};

extern "C" int FUN_0058ffa4(Obj_0058ffa4* obj, int value) {
    return (int)(obj->field_0d0 + (value * 7));
}
