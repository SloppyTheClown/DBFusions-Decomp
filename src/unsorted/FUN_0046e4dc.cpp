struct Record_46e4dc {
    char unknown_00[0xd];
    unsigned char value;
    char unknown_0e[0x46];
};

struct Obj_46e4dc {
    char unknown_0000[0xa8];
    Record_46e4dc records[1];  // count unknown
};

extern "C" void FUN_0046e4dc(Obj_46e4dc* obj, int index) {
    obj->records[index].value = 1;
}
