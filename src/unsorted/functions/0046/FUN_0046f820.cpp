struct Record_46f820 {
    char unknown_00[0x4];
    int field_4;
    char unknown_08[0x8];
};

struct Obj_46f820 {
    char unknown_0000[0xb240];
    Record_46f820 records[1];
};

extern "C" void FUN_0046f820(Obj_46f820* base, int index, int value) {
    base->records[index].field_4 = value;
}
