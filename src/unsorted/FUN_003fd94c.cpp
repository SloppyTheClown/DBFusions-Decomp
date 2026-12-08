extern "C" void __aeabi_memclr4(void* s, unsigned int n);

struct Obj_003fd94c {
    int f00;
    int f04;
    int f08;
    int f0c;
    unsigned char f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    unsigned char f24;
    unsigned char f25;
    unsigned char f26;
    unsigned char f27;
    unsigned char f28;
    int f2c;
    char unknown_30[0x400];
    char unknown_430[0x400];
    char unknown_830[0x200];
    int fA30;
};

extern "C" Obj_003fd94c* FUN_003fd94c(Obj_003fd94c* obj) {
    obj->f00 = 0;
    obj->f04 = 0;
    obj->f08 = 0;
    obj->f0c = 0;
    obj->f10 = 0;
    obj->f14 = 0;
    obj->f18 = 0;
    obj->f1c = 0;
    obj->f20 = 0;
    obj->f24 = 0;
    obj->f25 = 0;
    obj->f26 = 0;
    obj->f27 = 0;
    obj->f28 = 0;
    obj->f2c = 0;
    obj->fA30 = 0;
    __aeabi_memclr4(&obj->unknown_30[0], 0x400);
    __aeabi_memclr4(&obj->unknown_430[0], 0x400);
    __aeabi_memclr4(&obj->unknown_830[0], 0x200);
    return obj;
}
