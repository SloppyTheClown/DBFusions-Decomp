struct S_4ecc38 {
    char pad[0xa99];
    unsigned char b_a99;
    unsigned char b_a9a;
    unsigned char pad_a9b;
    float f_a9c;
};

extern "C" int FUN_004ecc38(S_4ecc38* p) {
    p->b_a99 = 7;
    p->b_a9a = 0;
    p->f_a9c = 0.0f;
    return 1;
}
