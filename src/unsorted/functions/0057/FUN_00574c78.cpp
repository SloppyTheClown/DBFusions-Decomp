// Same code as FUN_00574be8 (src/unsorted/functions/0057/FUN_00574be8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x574C78: creates the object's 0x60-byte child from the owner's allocator
// (virtual Alloc(size, align), slot 0), runs the child's constructor 0x57469C
// when the allocation worked, stores it at +0x1C, initialises it with 0x57437C
// (child, owner, mode byte at +4) and clears the busy flag at +0x20.
// The local `busy` declared after the allocation gives retail's `mov r6,#0`
// between the allocation and the constructor call (armcc 5.04).
struct Allocator {
    virtual void* Alloc(unsigned size, unsigned align);
};

struct Owner574BE8 {
    Allocator* allocator;
};

struct Child57469C;

struct Obj574BE8 {
    Owner574BE8* owner;
    unsigned char mode;  // +0x04, passed to the child's init
    char unknown_05[0x17];
    Child57469C* child;  // +0x1C
    bool busy;           // +0x20
};

extern "C" void FUN_0057469c(Child57469C* child);  // child constructor
extern "C" void FUN_0057437c(Child57469C* child, Owner574BE8* owner, int mode);  // child init

inline void* AllocFrom(Owner574BE8* owner, unsigned size, unsigned align) {
    return owner->allocator->Alloc(size, align);
}

extern "C" void FUN_00574c78(Obj574BE8* self) {
    // 0x60 = size of the child object, 4 = its alignment
    Child57469C* child = (Child57469C*)AllocFrom(self->owner, 0x60, 4);
    bool busy = false;
    if (child != 0) {
        FUN_0057469c(child);
    }
    self->child = child;
    FUN_0057437c(child, self->owner, self->mode);
    self->busy = busy;
}
