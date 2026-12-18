struct Record_00511374 {
    char unknown_00[0x64];
    int value;
    char unknown_68[4];
};

struct Obj_00511374 {
    char unknown_00[0x24];
    Record_00511374* records;
};

extern "C" void FUN_00511374(Obj_00511374* obj, int index, int value) {
    obj->records[index].value = value;
}
