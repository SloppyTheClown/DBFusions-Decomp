// Same code as FUN_004cf350 (src/unsorted/functions/004c/FUN_004cf350.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4D194C: after 0x4CA65C, asks 0x4BC30C (on the table at +0x24 of the
// context held by 0x6FBEEC) for a value; when it gives one, registers the
// callback 0x55A6A8 with 0x487850 and passes the value's low byte to 0x4850A4.
struct Ctx4cf350 {
    char unknown_00[0x24];
    void* table; // +0x24
};
extern "C" Ctx4cf350* DAT_006fbeec;
extern "C" void FUN_004ca65c(void* object);
extern "C" int FUN_004bdb30(void* table, int* out);
extern "C" void FUN_0055a6a8();
extern "C" void FUN_00487850(Ctx4cf350* ctx, int a, void (*callback)(), int b);
extern "C" void FUN_004850a4(Ctx4cf350* ctx, int value);

extern "C" void FUN_004d194c(void* object)
{
    FUN_004ca65c(object);
    int value = 0;
    if (FUN_004bdb30(DAT_006fbeec->table, &value) != 0) {
        FUN_00487850(DAT_006fbeec, 0, FUN_0055a6a8, 1);
        FUN_004850a4(DAT_006fbeec, value & 0xFF);
    }
}
