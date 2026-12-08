// 0x58733C: returns 0 if the int at +0x18 is zero; otherwise loads the
// pointer at +0x24 and returns the byte at +0x170 of that object, masked to 1.

struct InnerObject_58733c {
    unsigned char pad[0x170];
    unsigned char value;  // +0x170
};

struct OuterObject_58733c {
    int pad0[6];          // 0x00-0x17
    int flag;             // +0x18
    int pad1[2];          // 0x1C, 0x20
    InnerObject_58733c* ptr;     // +0x24
};

extern "C" unsigned char FUN_0058733c(OuterObject_58733c* obj) {
    if (obj->flag == 0) {
        return 0;
    }
    return (unsigned char)(obj->ptr->value & 1);
}
