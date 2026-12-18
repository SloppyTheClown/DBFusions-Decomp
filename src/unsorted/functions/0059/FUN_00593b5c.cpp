// 0x593B5C: checks a signed int at +0x56C of the object at r0+0x2000;
// returns 1 if it is <= 0, else 0.

struct Obj_593b5c {
    char unknown_0000[0x56c];
    int value;
};

struct Outer_593b5c {
    char unknown_0000[0x2000];
    Obj_593b5c obj;
};

extern "C" int FUN_00593b5c(Outer_593b5c* p) {
    Obj_593b5c* q = &p->obj;
    int v = q->value;
    return v <= 0 ? 1 : 0;
}
