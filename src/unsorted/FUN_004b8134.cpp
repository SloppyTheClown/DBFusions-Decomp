struct Obj_004b8134 {
    char unknown_0000[0x8004];
    int field_8004;
};

extern "C" Obj_004b8134* DAT_006fdc24;
extern "C" void FUN_003b47b0(int* arg);

extern "C" void FUN_004b8134() {
    Obj_004b8134* value = DAT_006fdc24;
    if (value == 0) return;
    FUN_003b47b0(&value->field_8004);
}
