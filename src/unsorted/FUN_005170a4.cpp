// 0x5170A4: calls FUN_00516894, then tail-calls the function pointer at
// +0x10 of the object pointed to by the +0x00 field of the +0x20 pointer.

struct Inner_5170a4;

struct CallbackTarget_5170a4 {
    int unknown_00[4];  // +0x00..0x0F
    void (*func)(Inner_5170a4*);  // +0x10
};

struct Inner_5170a4 {
    CallbackTarget_5170a4* target;  // +0x00
};

struct Outer_5170a4 {
    int unknown_00[8];  // +0x00..0x1F
    Inner_5170a4* inner;  // +0x20
};

extern "C" void FUN_00516894(Outer_5170a4* obj);

extern "C" void FUN_005170a4(Outer_5170a4* obj) {
    FUN_00516894(obj);
    Inner_5170a4* inner = obj->inner;
    if (inner == 0) return;
    inner->target->func(inner);
}
