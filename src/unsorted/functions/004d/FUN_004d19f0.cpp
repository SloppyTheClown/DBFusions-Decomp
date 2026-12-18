// Same code as FUN_004cf57c (src/unsorted/functions/004c/FUN_004cf57c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4D19F0 (family of 2: 0x4D19F0): runs 0x4CA65C, then asks the object at
// +0x24 of the global at 0x6FBEEC for a value (0x4B2E88, out parameter) and,
// when it gives one, passes its low byte to 0x4850A4 on the same global.
struct Source4CF57C;

struct Global4CF57C {
    unsigned char pad00[0x24];
    Source4CF57C* source;  // +0x24
};

extern "C" Global4CF57C* DAT_006fbeec;

// 0x4CA65C, 0x4B2E88, 0x4850A4: not matched yet.
extern "C" void FUN_004ca65c(void* object);
extern "C" int FUN_004bdb5c(Source4CF57C* source, int* value);
extern "C" void FUN_004850a4(Global4CF57C* global, unsigned char value);

extern "C" void FUN_004d19f0(void* object)
{
    FUN_004ca65c(object);
    int value = 0;
    if (FUN_004bdb5c(DAT_006fbeec->source, &value))
        FUN_004850a4(DAT_006fbeec, (unsigned char)value);
}
