// 0x5567B4: signed byte at the start of record `index + 1` in the table of
// 0x3C-byte records at 0x79E8F4 (retail: index * 0x3C + 0x3C).
struct Record5567B4 {
    signed char value00;
    unsigned char unknown01[0x3B];
};

extern "C" Record5567B4 DAT_0079e8f4[];

extern "C" int FUN_005567b4(int index) {
    return DAT_0079e8f4[index + 1].value00;
}
