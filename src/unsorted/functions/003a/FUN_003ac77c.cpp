struct VTable_3ac77c {
    void* pad[14];
    void (*func)(void*, void*);
};

struct Object_3ac77c {
    VTable_3ac77c* vtable;
};

struct Outer_3ac77c {
    char pad0[0x20];
    Object_3ac77c* objA;
    Object_3ac77c* objB;
};

extern "C" void FUN_003ac77c(Outer_3ac77c* outer, void* arg2) {
    outer->objA->vtable->func(outer->objA, arg2);
    return outer->objB->vtable->func(outer->objB, arg2);
}
