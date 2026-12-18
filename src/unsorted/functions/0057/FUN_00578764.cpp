// 0x578764: stores the argument at +0x0c of the global state and sets the
// byte at +0x02 to 1.
struct State_578764 {
    unsigned char unknown_00[2];  // +0x00
    unsigned char flag;           // +0x02
    int unknown_04[2];            // +0x04, +0x08
    int value;                    // +0x0c
};

extern "C" State_578764 DAT_0071ffa0;

extern "C" void FUN_00578764(int value) {
    DAT_0071ffa0.value = value;
    DAT_0071ffa0.flag = 1;
}
