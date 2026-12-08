// 0x3D19FC: stores the address of DAT_006db16c into the object, zeroes the
// int at +0x4 and the byte at +0x8.
struct Obj {
    void* ptr;   // +0x0
    int x;       // +0x4
    char y;      // +0x8
};

extern "C" int DAT_006db16c;

extern "C" void FUN_003d19fc(Obj* p) {
    p->x = 0;
    p->ptr = &DAT_006db16c;
    p->y = 0;
}
