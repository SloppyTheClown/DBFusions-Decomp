struct S_597ba4 {
    unsigned char pad_00[0x20];
    unsigned long long value_20;
};

extern "C" unsigned long long FUN_00597ba4(unsigned char* p) {
    return ((struct S_597ba4*)p)->value_20;
}
