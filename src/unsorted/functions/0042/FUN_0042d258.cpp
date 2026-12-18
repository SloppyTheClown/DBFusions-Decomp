struct Record_42d258 {
    char unknown_00[0x04];
    int field_04;
    char unknown_08[0x08];
};

struct Arr_42d258 {
    char unknown_0000[0x20];
    Record_42d258 records[1];
};

struct Obj_42d258 {
    int unknown_00;
    Arr_42d258* field_04;
};

extern "C" void FUN_001005b8(int* a, int b, int c);

extern "C" void FUN_0042d258(Obj_42d258* obj, int x, int y) {
    FUN_001005b8(&obj->field_04->records[x].field_04, y, 8);
}
