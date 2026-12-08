struct VTable_3b613c {
    int unknown_00[14];
    void (*func)(void*, int);
};

struct Obj_3b613c {
    VTable_3b613c* vtable;
};

struct Outer_3b613c {
    int unknown_00[11];
    Obj_3b613c* obj;
    char unknown_30[153];
    unsigned char flag;
};

extern "C" void FUN_003b613c(Outer_3b613c* obj, int param_2) {
    Obj_3b613c* p = obj->obj;
    if (p) {
        p->vtable->func(p, param_2);
        obj->flag = param_2 ^ 1;
    }
}
