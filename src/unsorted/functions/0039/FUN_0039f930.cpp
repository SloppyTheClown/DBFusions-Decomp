// 0x39F930: if the int at +0x18 is non-zero, call FUN_0011db60 with a pointer
// to +0x1c and (0, 1, 0), then clear the bytes at +0x36, +0x34, +0x35.

struct Obj_39f930 {
    int pad0[6];                 // 0x00-0x17
    int flag;                    // 0x18
    void* ptr;                   // 0x1C
    unsigned char pad1[0x14];    // 0x20-0x33
    unsigned char b34;           // 0x34
    unsigned char b35;           // 0x35
    unsigned char b36;           // 0x36
};

extern "C" void FUN_0011db60(void* p, int a, int b, int c);

extern "C" void FUN_0039f930(Obj_39f930* obj) {
    if (obj->flag != 0) {
        FUN_0011db60(&obj->ptr, 0, 1, 0);
        obj->b36 = 0;
        obj->b34 = 0;
        obj->b35 = 0;
    }
}
