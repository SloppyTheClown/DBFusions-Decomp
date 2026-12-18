// 0x50295C: checks the byte at +0x2068; if it is zero, tail-calls 0x555FE4.
struct Object_50295c {
    char pad[0x2068];
    unsigned char flag;
};

extern "C" void FUN_00555fe4();

extern "C" void FUN_0050295c(Object_50295c* obj) {
    if (obj->flag == 0) {
        FUN_00555fe4();
    }
}
