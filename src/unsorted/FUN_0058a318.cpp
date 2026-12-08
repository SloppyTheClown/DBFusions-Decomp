struct Record_0058a318 {
    char unknown_00[0x40];
    unsigned char field_40;
    unsigned char field_41;
    char unknown_42[0x06];
};

struct Obj_0058a318 {
    char unknown_00[0x20];
    Record_0058a318* records;
};

extern "C" int FUN_0058a318(Obj_0058a318* obj, int param_2) {
    Record_0058a318* base = obj->records + param_2;
    if (base->field_41 == 0) return 0;
    if (base->field_40 == 0) return 1;
    return 0;
}
