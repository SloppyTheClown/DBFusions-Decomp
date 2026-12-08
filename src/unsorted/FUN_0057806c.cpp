// 0x57806C: if the byte at +0x08 is set, call FUN_0015fad0 with the value
// stored in DAT_00711d84, then clear that byte.
struct Object_57806c {
    char unknown_00[8];
    unsigned char flag;  // +0x08
};

extern "C" void FUN_0015fad0(void* arg);
extern "C" void* DAT_00711d84;

extern "C" void FUN_0057806c(Object_57806c* obj) {
    if (obj->flag != 0) {
        FUN_0015fad0(DAT_00711d84);
        obj->flag = 0;
    }
}
