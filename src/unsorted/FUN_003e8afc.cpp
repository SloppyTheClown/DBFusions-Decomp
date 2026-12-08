struct FUN_003e8afc_obj {
    unsigned char pad[0x30];
    unsigned char field;
};

extern "C" bool FUN_003e8afc(FUN_003e8afc_obj* obj) {
    return obj->field == 0;
}
