struct Region_003ac854 {
    char unknown_00[0x10];
    int field_10;
};

struct Obj_003ac854 {
    void* ptr0;
    int f04;
    void* ptr08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};

extern "C" Region_003ac854 DAT_006d9f10;

extern "C" void FUN_003ac854(Obj_003ac854* obj) {
    obj->f04 = 0;
    obj->f0c = 0;
    Region_003ac854* p = &DAT_006d9f10;
    obj->f10 = 0;
    obj->f14 = 0;
    obj->f18 = 0;
    obj->f1c = 0;
    obj->ptr0 = p;
    obj->ptr08 = &p->field_10;
    obj->f20 = 0;
    obj->f24 = 0;
}
