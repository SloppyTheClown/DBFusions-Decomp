// 0x5020F8: dispatches through the inner object's function pointers.
// Calls inner->f14(obj); if it returns non-zero, tail-calls inner->f10(obj).

struct Inner_5020f8;

struct Outer_5020f8 {
    Inner_5020f8* inner;
};

struct Inner_5020f8 {
    int pad[4];
    void (*f10)(Outer_5020f8*);
    int (*f14)(Outer_5020f8*);
};

extern "C" void FUN_005020f8(Outer_5020f8* obj) {
    int result = obj->inner->f14(obj);
    if (result == 0) return;
    obj->inner->f10(obj);
}
