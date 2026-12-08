// 0x478898: ...

struct Inner_478898 {
    char unknown_00[0x544];
    unsigned char field_544;
    unsigned char field_545;
    unsigned char field_546;
    unsigned char field_547;
};

struct Sub_478898 {
    char unknown_00[0x5e8];
    Inner_478898* inner;
};

struct Outer_478898 {
    char unknown_00[0x2000];
    Sub_478898 sub;
};

extern "C" void FUN_00478898(Outer_478898* outer, unsigned char a, unsigned char b, unsigned char c, unsigned char d) {
    Inner_478898* inner = outer->sub.inner;
    inner->field_544 = a;
    inner->field_545 = b;
    inner->field_546 = c;
    inner->field_547 = d;
}
