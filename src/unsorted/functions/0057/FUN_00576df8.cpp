// 0x576DF8. Stores the argument at +0x4 of the global at 0x71FFA0 and sets
// the byte at +0x0 to 1: "value is set". Not identified yet.
struct Global71ffa0 {
    unsigned char isSet;       // +0x0
    unsigned char unknown_1[3];
    int value;                 // +0x4
};

extern "C" Global71ffa0 DAT_0071ffa0;

extern "C" void FUN_00576df8(int value)
{
    DAT_0071ffa0.value = value;
    DAT_0071ffa0.isSet = 1;
}
