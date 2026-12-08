struct Record_511390 {
    char unknown_00[0x60];
    int value;
    char unknown_64[8];
};

struct Obj_511390 {
    char unknown_0000[0x24];
    Record_511390* records;
};

extern "C" void FUN_00511390(Obj_511390* obj, int index, int value) {
    obj->records[index].value = value;
}
