// 0x5965EC: checks two flag bytes (+0x11, +0x12); if both set, calls
// FUN_001da044 on the pointer at +0x04 and returns 1 iff it returns 2.

struct Obj_5965ec {
    int pad0;        // 0x00
    void* ptr;       // 0x04
    int pad1;        // 0x08
    int pad2;        // 0x0C
    unsigned char pad3; // 0x10
    unsigned char b11;  // 0x11
    unsigned char b12;  // 0x12
};

extern "C" int FUN_001da044(void* p);

extern "C" int FUN_005965ec(Obj_5965ec* obj) {
    if (obj->b12 != 0) {
        if (obj->b11 != 0) {
            if (FUN_001da044(obj->ptr) == 2) {
                return 1;
            }
        }
    }
    return 0;
}
