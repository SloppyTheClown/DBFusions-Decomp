// Same code as FUN_003d19fc (src/unsorted/functions/003d/FUN_003d19fc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3B9A5C: stores the address of DAT_006da398 into the object, zeroes the
// int at +0x4 and the byte at +0x8.
struct Obj {
    void* ptr;   // +0x0
    int x;       // +0x4
    char y;      // +0x8
};

extern "C" int DAT_006da398;

extern "C" void FUN_003b9a5c(Obj* p) {
    p->x = 0;
    p->ptr = &DAT_006da398;
    p->y = 0;
}
