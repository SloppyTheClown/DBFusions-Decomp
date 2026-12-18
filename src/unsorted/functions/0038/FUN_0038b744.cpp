// 0x38B744: if the int at +0x398 is non-zero, call FUN_00408210 with it and
// clear it; then call FUN_003860ec on (this + 0x88) and store 5 at +0x10.
struct Obj_0038b744 {
    char unknown_00[0x10];
    unsigned char field_10;
    char unknown_11[0x77];
    char field_88;
    char unknown_89[0x30F];
    int field_398;
};

extern "C" void FUN_00408210(int value);
extern "C" void FUN_003860ec(void* p);

extern "C" void FUN_0038b744(Obj_0038b744* obj) {
    if (obj->field_398 != 0) {
        FUN_00408210(obj->field_398);
        obj->field_398 = 0;
    }
    FUN_003860ec(&obj->field_88);
    obj->field_10 = 5;
}
