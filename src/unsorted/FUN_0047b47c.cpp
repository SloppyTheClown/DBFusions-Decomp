// 0x47B47C: ...
struct Object_47b47c {
    void* field_00;
};

extern "C" void FUN_003b6a58(int value);

extern "C" int DAT_006dcc18;

extern "C" void FUN_0047b47c(Object_47b47c* obj) {
    obj->field_00 = &DAT_006dcc18;
    FUN_003b6a58(0x2f5);
    FUN_003b6a58(0x2f6);
    FUN_003b6a58(0x2f7);
    FUN_003b6a58(0x344);
    FUN_003b6a58(0x345);
    FUN_003b6a58(0x628);
    FUN_003b6a58(0xca6);
    delete obj;
}
