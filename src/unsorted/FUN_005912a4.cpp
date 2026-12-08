// 0x5912A4: reads an int at +0x04 of the first argument, computes
// value * 0x10 + 0x24 + that int, passes it (with 8) to FUN_001005c0,
// then zeroes the unsigned short at +0x10 of the third argument.

struct Header_5912a4 {
    int unknown_00;
    int field_04;
};

struct Out_5912a4 {
    int unknown_00[4];
    unsigned short field_10;
};

extern "C" void FUN_001005c0(Out_5912a4* out, int value, int count);

extern "C" void FUN_005912a4(Header_5912a4* header, int value, Out_5912a4* out) {
    FUN_001005c0(out, value * 0x10 + 0x24 + header->field_04, 8);
    out->field_10 = 0;
}
