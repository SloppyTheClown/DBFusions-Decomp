struct Obj_58a7e0 { char unknown_00[0x30]; int field_30; };

extern "C" int DAT_006fc1cc;
extern "C" int FUN_0041ece8();
extern "C" Obj_58a7e0* FUN_0058dd9c(int a, unsigned char* p);

extern "C" int* FUN_0058a7e0(unsigned char* p) {
    unsigned int v = (*p & 0xf) - 8;
    if (v > 6) {
        return &DAT_006fc1cc;
    }
    int a = FUN_0041ece8();
    Obj_58a7e0* obj = FUN_0058dd9c(a, p);
    return &obj->field_30;
}
