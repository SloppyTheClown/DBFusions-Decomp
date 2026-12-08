// 0x57877C. Stores the argument at +0x8 of the global at 0x71FFA0 and sets
// its byte at +0x1 to 1.
struct Global71ffa0 {
    unsigned char unknown_0;
    unsigned char enabled;      // +0x1
    unsigned char unknown_2[6];
    int value;                  // +0x8
};

extern "C" Global71ffa0 DAT_0071ffa0;

extern "C" void FUN_0057877c(int value)
{
    DAT_0071ffa0.value = value;
    DAT_0071ffa0.enabled = 1;
}
