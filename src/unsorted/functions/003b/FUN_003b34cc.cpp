extern "C" void FUN_00100378(void* arg0, void (*arg1)(), int arg2, int arg3);

extern "C" int DAT_006dba10;
extern "C" int DAT_006d9a58;

extern "C" void FUN_003b6394();
extern "C" void FUN_0037ffc0();

struct Obj_3b34cc {
    void* field_00;
    char unknown_04[0x08];
    void* field_0c;
    char unknown_10[0x23c];
    void* field_24c;
};

extern "C" Obj_3b34cc* FUN_003b34cc(Obj_3b34cc* param_1) {
    param_1->field_00 = &DAT_006dba10;
    FUN_00100378(&param_1->field_24c, FUN_003b6394, 0x98, 5);
    param_1->field_00 = &DAT_006d9a58;
    FUN_00100378(&param_1->field_0c, FUN_0037ffc0, 0x6c, 5);
    return param_1;
}
