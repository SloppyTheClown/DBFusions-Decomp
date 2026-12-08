// 0x39070C: initializes a small struct: stores 0 at +0x4, the address of
// DAT_006d92a0 at +0x0, 0 at +0x8 and a zero byte at +0xC.

extern "C" int DAT_006d92a0;

struct S {
    void* ptr;          // +0x0
    int a;              // +0x4
    int b;              // +0x8
    unsigned char c;    // +0xC
};

extern "C" void FUN_0039070c(S* obj) {
    obj->a = 0;
    obj->ptr = &DAT_006d92a0;
    obj->b = 0;
    obj->c = 0;
}
