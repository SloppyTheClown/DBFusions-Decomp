struct Obj_402078 {
    unsigned char pad_00[0xd];
    unsigned char flag_0d;
    unsigned char pad_0e[0x10];
    unsigned char byte_1e;
};

extern "C" void FUN_00402078(Obj_402078* obj, unsigned char value) {
    obj->byte_1e = value;
    obj->flag_0d = 1;
}
