struct Obj_51b940 {
    char pad[0x328];
    unsigned char flag;
};

struct Obj_4f82e8 {
    char pad[0x60];
    float field_60;
    float field_64;
};

struct Global_fdbfc_4f82e8 {
    char pad[4];
    Obj_4f82e8* obj;
};

extern "C" void FUN_0051b940(Obj_51b940* obj);

extern "C" Obj_51b940* DAT_006fef08;
extern "C" Global_fdbfc_4f82e8 DAT_006fdbfc;

extern "C" void FUN_004f82e8() {
    FUN_0051b940(DAT_006fef08);
    DAT_006fdbfc.obj->field_60 = 0.0f;
    DAT_006fdbfc.obj->field_64 = 0.0f;
}
