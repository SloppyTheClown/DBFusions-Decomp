// 0x55BCFC: stores 0.0f at +0x00 and +0x0C, and -1.0f at +0x10.
struct S_55bcfc {
    float f0;
    int pad0;
    int pad1;
    float f1;
    float f2;
};

extern "C" void FUN_0055bcfc(S_55bcfc* p) {
    p->f0 = 0.0f;
    p->f1 = 0.0f;
    p->f2 = -1.0f;
}
