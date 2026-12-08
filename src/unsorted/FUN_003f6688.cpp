// 0x3F6688: checks the unsigned char at +0xD54; returns 1 if it is zero.
struct Object_3f6688 {
    unsigned char pad[0xd54];
    unsigned char flag;
};

extern "C" bool FUN_003f6688(Object_3f6688* obj) {
    return obj->flag == 0;
}
