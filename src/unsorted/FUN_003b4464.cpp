// 0x3B4464: call virtual slot 14 (+0x38) with argument 0 on the four objects
// held at +0x44, +0x48, +0xa0 and +0xa4 (the last as a tail call).
struct Held_3b4464;

struct VTable_3b4464 {
    void* unknown_00[14];
    void (*slot14)(Held_3b4464* self, int arg);  // +0x38
};

struct Held_3b4464 {
    VTable_3b4464* vtable;
};

struct Outer_3b4464 {
    int unknown_00[17];
    Held_3b4464* held_44;
    Held_3b4464* held_48;
    int unknown_4c[21];
    Held_3b4464* held_a0;
    Held_3b4464* held_a4;
};

extern "C" void FUN_003b4464(Outer_3b4464* outer) {
    outer->held_44->vtable->slot14(outer->held_44, 0);
    outer->held_48->vtable->slot14(outer->held_48, 0);
    outer->held_a0->vtable->slot14(outer->held_a0, 0);
    return outer->held_a4->vtable->slot14(outer->held_a4, 0);
}
