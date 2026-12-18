struct Obj_46c3ec {
    char unknown_0000[0xd31c];
    unsigned char byte_d31c;
    char unknown_d31d[3];
    int word_d320;
};

extern "C" void FUN_0046c3ec(unsigned char* base) {
    Obj_46c3ec* obj = (Obj_46c3ec*)base;
    obj->byte_d31c = 1;
    obj->word_d320 = 5;
}
