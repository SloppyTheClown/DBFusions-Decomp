struct Obj_41d458 {
    char unknown_00[0x28];
    void (*func_28)(void);
    void (*func_2c)(int);
};

struct Global_41d458 {
    char unknown_00[0x34c];
    unsigned char field_34c;
};

extern "C" Global_41d458* DAT_006fced8;

extern "C" void FUN_00117edc(Obj_41d458* obj);

extern "C" void FUN_0041d458(Obj_41d458* obj) {
    Global_41d458* p = DAT_006fced8;
    if (p != 0) {
        unsigned char c = p->field_34c;
        if (c != 0) return;
    }
    FUN_00117edc(obj);
    if (obj->func_28 != 0) {
        obj->func_28();
    }
    if (obj->func_2c != 0) {
        obj->func_2c(2);
    }
}
