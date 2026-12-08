// 0x4A9910: stores the argument into the object held by DAT_006fbf7c
// (offset 0x0EC) when that object pointer is non-null.
struct Holder_4a9910 {
    int unknown_00[59];   // 0x00..0xEB
    void* field_0ec;      // +0x0EC
};

extern "C" void* DAT_006fbf7c;

extern "C" void FUN_004a9910(void* value) {
    void* p = DAT_006fbf7c;
    if (p != 0) {
        ((Holder_4a9910*)p)->field_0ec = value;
    }
}
