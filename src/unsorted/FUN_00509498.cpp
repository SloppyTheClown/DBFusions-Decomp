// 0x509498: decrements the counter at +0x18 of the global DAT_006fec6c.
struct Global509498 {
    int unknown_00[6];  // 0x00-0x17
    int counter;        // +0x18
};

extern "C" Global509498 DAT_006fec6c;

extern "C" void FUN_00509498()
{
    DAT_006fec6c.counter -= 1;
}
