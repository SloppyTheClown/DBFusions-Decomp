// 0x4B7FA0: loads the pointer at DAT_006fdc24, adds 0x8004, and tail-calls
// FUN_003b4e24 with (value, 0, 1).
struct Obj_4b7fa0 { char unknown_0000[0x8004]; char unknown_8004; };

extern "C" Obj_4b7fa0* DAT_006fdc24;
extern "C" void FUN_003b4e24(char* a, int b, int c);

extern "C" void FUN_004b7fa0() {
    FUN_003b4e24(&DAT_006fdc24->unknown_8004, 0, 1);
}
