// 0x384DDC: zeroes the int fields of the object and sets the float at +0x20 to 1.0f.
struct Obj_384ddc {
    int f00;   // +0x00
    int f04;   // +0x04
    int f08;   // +0x08
    int f0c;   // +0x0C
    int f10;   // +0x10
    int f14;   // +0x14
    int f18;   // +0x18
    int f1c;   // +0x1C
    float f20; // +0x20
};

extern "C" void FUN_00384ddc(Obj_384ddc* p) {
    p->f18 = 0;
    p->f1c = 0;
    p->f20 = 1.0f;
    p->f00 = 0;
    p->f04 = 0;
    p->f08 = 0;
    p->f0c = 0;
    p->f10 = 0;
    p->f14 = 0;
}
