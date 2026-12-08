struct Record_590538 {
    char unknown_00[0x14];
};

struct Object_590538 {
    char unknown_00[0x90];
    Record_590538* field_90;
};

extern "C" Record_590538* FUN_00590538(Object_590538* obj, int value) {
    return obj->field_90 + value;
}
