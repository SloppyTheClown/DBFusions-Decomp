struct Inner_595260 {
    unsigned char pad_00[0x2c];
    unsigned short field_2c;
};

struct Outer_595260 {
    unsigned char pad_00[0x100];
    Inner_595260* field_100;
};

extern "C" unsigned short FUN_00595260(Outer_595260* self) {
    return self->field_100->field_2c;
}
