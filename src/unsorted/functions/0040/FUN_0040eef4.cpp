// 0x40EEF4: zeroes the first field of the object, calls FUN_0040da88, returns the object.
struct Foo_40eef4 {
    int field_00;
};

extern "C" void FUN_0040da88(Foo_40eef4* p);

extern "C" Foo_40eef4* FUN_0040eef4(Foo_40eef4* p) {
    p->field_00 = 0;
    FUN_0040da88(p);
    return p;
}
