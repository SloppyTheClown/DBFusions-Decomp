struct Obj_0038aec8 {
    unsigned char pad0[0x50];
    int value; // +0x50
};

extern "C" int FUN_004f562c();
extern "C" int FUN_00594b4c(int object);

extern "C" void FUN_0038aec8(Obj_0038aec8* obj) {
    obj->value = FUN_00594b4c(FUN_004f562c());
}
