struct Record_00382e60 {
    int field_00;
    int field_04;
};

struct Obj_00382e60 {
    char unknown_0000[0x28];
    Record_00382e60 records[1];
};

extern "C" void FUN_00382e60(Obj_00382e60* base, int index, int a, int b) {
    base->records[index].field_00 = a;
    base->records[index].field_04 = b;
}
