// 0x39A500: calls FUN_00387aa8 on the +0x18 pointer and FUN_0038be78 on the
// +0x14 pointer, both with 0xb, then returns 1.

struct Outer_38be78;

struct Outer_39a500 {
    int unknown_00[5];      // 0x00-0x13
    Outer_38be78* outer;    // +0x14
    void* other;            // +0x18
};

extern "C" void FUN_00387aa8(void* obj, int param2);
extern "C" void FUN_0038be78(Outer_38be78* outer, int param2);

extern "C" int FUN_0039a500(Outer_39a500* self) {
    FUN_00387aa8(self->other, 0xb);
    FUN_0038be78(self->outer, 0xb);
    return 1;
}
