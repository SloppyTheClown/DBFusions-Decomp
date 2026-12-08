struct Record_004ecc2c {
    int value;
};

struct Obj_004ecc2c {
    char unknown_0000[0x41c];
    Record_004ecc2c records[1];  // count unknown
};

extern "C" void FUN_004ecc2c(Obj_004ecc2c* obj, int index, int value) {
    obj->records[index].value = value;
}
