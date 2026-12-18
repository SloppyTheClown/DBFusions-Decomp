// 0x571BA4: calls FUN_0057d4fc, then if the byte at +1 of DAT_00711db8 is
// non-zero, calls FUN_005741f4 with the pointer stored in DAT_00741324 and
// clears that byte; tail-calls FUN_0057476c.
extern "C" void FUN_0057d4fc();
extern "C" void FUN_005741f4(void* p);
extern "C" void FUN_0057476c();

extern "C" void* DAT_00741324;

struct Flag_571ba4 {
    unsigned char unknown_00;
    unsigned char flag;
};
extern "C" Flag_571ba4 DAT_00711db8;

extern "C" void FUN_00571ba4() {
    FUN_0057d4fc();
    if (DAT_00711db8.flag != 0) {
        FUN_005741f4(DAT_00741324);
        DAT_00711db8.flag = 0;
    }
    FUN_0057476c();
}
