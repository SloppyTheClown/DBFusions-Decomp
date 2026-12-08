struct Target_47ffd4 {
    char unknown_0000[0x1000];
    unsigned char field_1000;
};

struct Obj_47ffd4 {
    char unknown_0000[0x7ed8];
    Target_47ffd4* field_7ed8;
};

extern "C" int FUN_0047ffd4(Obj_47ffd4* obj) {
    Target_47ffd4* value = obj->field_7ed8;
    if (value == 0) return 1;
    if (value->field_1000 != 0) return 1;
    return 0;
}
