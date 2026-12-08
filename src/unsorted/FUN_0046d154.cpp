struct Record_46d154 {
    unsigned char value;
    char unknown_01[1];
};

struct Obj_46d154 {
    char unknown_0000[0x981];
    Record_46d154 records[1];
};

extern "C" unsigned char FUN_0046d154(Obj_46d154* obj, int index) {
    return obj->records[index].value;
}
