struct S_50318c {
    unsigned char pad[0x2068];
    unsigned char flag;
};

extern "C" void FUN_00555654();
extern "C" void FUN_00555410();

extern "C" void FUN_0050318c(S_50318c* obj) {
    FUN_00555654();
    obj->flag = 0;
    FUN_00555410();
}
