// 0x516FDC: resets the object: six ints, the count of each of the six
// 0x44-byte records at +0x18, the fields at +0x1B0/+0x2B0.. and sets the
// byte at +0x2B8 to 0x3E (meaning unknown).
struct Record_516fdc {
    int count;           // +0x00
    char unknown_04[0x40];
};  // 0x44 bytes: the cleared ints sit 0x44 apart from +0x18 to +0x16C

struct Object_516fdc {
    int f_00;
    int f_04;
    int f_08;
    int f_0c;
    int f_10;
    int f_14;
    Record_516fdc records_018[6];  // +0x18 .. +0x1B0
    unsigned char b_1b0;
    char pad_1b1[0xff];
    int f_2b0;
    int f_2b4;
    unsigned char b_2b8;
    unsigned char b_2b9;
    char pad_2ba[4];
    unsigned char b_2be;
    unsigned char b_2bf;
    unsigned char b_2c0;
};

extern "C" void FUN_00516fdc(Object_516fdc* p) {
    p->f_00 = 0;
    p->f_04 = 0;
    p->f_08 = 0;
    p->f_0c = 0;
    p->f_10 = 0;
    p->f_14 = 0;
    p->records_018[0].count = 0;
    p->records_018[1].count = 0;
    p->records_018[2].count = 0;
    p->records_018[3].count = 0;
    p->records_018[4].count = 0;
    p->records_018[5].count = 0;
    p->f_2b0 = 0;
    p->f_2b4 = 0;
    p->b_2b8 = 0x3e;
    p->b_2b9 = 0;
    p->b_2be = 0;
    p->b_2bf = 0;
    p->b_2c0 = 0;
    p->b_1b0 = 0;
}
