struct Record_004c0b08 {
    int value;
};

struct Obj_004c0b08 {
    char unknown_00[0x78];
    Record_004c0b08 records[1];  // count unknown
};

extern "C" Obj_004c0b08* DAT_006fbf84;

extern "C" int FUN_004c0b08(int param) {
    Obj_004c0b08* base = DAT_006fbf84;
    if (base == 0) return 0;
    return base->records[param].value;
}
