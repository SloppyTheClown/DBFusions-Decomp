struct Target_4770a0 {
    char unknown_0000[0x1d0];
    float value;
};

struct SubObject_4770a0 {
    char unknown_0000[0x5f0];
    Target_4770a0* target;
};

struct Obj_4770a0 {
    char unknown_0000[0x2000];
    SubObject_4770a0 sub;
};

extern "C" void FUN_004770a0(Obj_4770a0* base, float value) {
    Target_4770a0* target = base->sub.target;
    target->value = value;
}
