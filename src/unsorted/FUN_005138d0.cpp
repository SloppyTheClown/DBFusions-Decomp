struct Record_005138d0 {
    unsigned int a;
    unsigned int b;
    unsigned char byte;
    char unknown_09[3];
};

struct Obj_005138d0 {
    unsigned int field_0;
    char unknown_0004[0x14];
    Record_005138d0 records[1];  // count unknown
};

extern "C" void FUN_005138d0(Obj_005138d0* obj, int index, unsigned char byte, unsigned int a, unsigned int b) {
    obj->records[index].byte = byte;
    obj->records[index].a = a;
    obj->records[index].b = b;
    obj->field_0 |= 0x200;
}
