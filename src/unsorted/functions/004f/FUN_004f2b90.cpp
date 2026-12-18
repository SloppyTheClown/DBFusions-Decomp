struct Obj_4f2b90 {
    void* ptr;                    // +0x00
    char pad[0x15c - 4];          // +0x04 .. +0x15b
    int value;                    // +0x15c
    unsigned char flag;           // +0x160
};

extern "C" void* FUN_005159c8(void* self, int a, int b);  // base constructor, returns self
extern "C" int DAT_006de2d8;

extern "C" void FUN_004f2b90(void* self, int a, int b) {
    Obj_4f2b90* obj = (Obj_4f2b90*)FUN_005159c8(self, a, b);
    obj->value = 0;
    obj->ptr = &DAT_006de2d8;
    obj->flag = 0;
}
