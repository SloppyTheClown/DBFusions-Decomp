struct Obj_51b940 {
    char pad[0x328];
    unsigned char flag;
};

extern "C" void FUN_005ab804();

extern "C" void FUN_0051b940(Obj_51b940* obj) {
    if (obj->flag != 0) {
        FUN_005ab804();
        obj->flag = 0;
    }
}
