struct Record_00594a40 {
    int field;
};

struct Obj_00594a40 {
    char unknown_0000[0x41c];
    Record_00594a40 records[1];  // count unknown
};

extern "C" int FUN_00594a40(Obj_00594a40* obj, int index) {
    return obj->records[index].field;
}
