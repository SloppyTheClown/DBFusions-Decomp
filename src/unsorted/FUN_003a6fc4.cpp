struct Inner_3a6fc4 {
    char pad[0x364];
    int field_0;
    int field_4;
};

struct Outer_3a6fc4 {
    char pad[0x800];
    Inner_3a6fc4 inner;
};

extern "C" void FUN_003a6fc4(Outer_3a6fc4* obj, int a, int b) {
    obj->inner.field_0 = a;
    obj->inner.field_4 = b;
}
