struct Obj_592df0 {
    char unknown_0000[0xbd4];
    int field;
};

struct Arg_592df0 {
    char unknown_0000[0x3000];
    Obj_592df0 obj;
};

extern "C" int FUN_0058786c(int x, int y);

extern "C" float FUN_00592df0(Arg_592df0* arg) {
    Obj_592df0* p = &arg->obj;
    int x = p->field;
    float f = (float)(unsigned int)FUN_0058786c(x, 0);
    return f;
}
