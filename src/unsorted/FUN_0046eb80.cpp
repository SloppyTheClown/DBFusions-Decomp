struct Record_46eb80 {
    char unknown_00[2];
    unsigned char value;
    char unknown_03[1];
};

struct Buffer_46eb80 {
    char unknown_0000[0x2514];
    Record_46eb80 records[1];  // count unknown
};

struct Object_46eb80 {
    char unknown_0000[0x4988];
    Buffer_46eb80* data;  // +0x4988
};

extern "C" void FUN_0046eb80(Object_46eb80* obj, int index) {
    obj->data->records[index].value = 1;
}
