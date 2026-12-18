// Same code as FUN_003c263c (src/unsorted/functions/003c/FUN_003c263c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3C295C: true unless the bound object is idle and its flag bit 0 at
// +0x170 is set. Head of a family of 10.
typedef unsigned char u8;

struct State_003c295c {
    u8 pad0[0x170];
    u8 flags; // +0x170
};

struct Target_003c295c {
    u8 pad0[0x8];
    State_003c295c* state; // +0x8
};

struct Binding_003c295c {
    u8 pad0[0x4];
    Target_003c295c* target; // +0x4
};

struct Owner_003c295c {
    u8 pad0[0x14];
    Binding_003c295c* binding; // +0x14
};

// 0x35EF9C (matched): status check on the target.
extern "C" int FUN_0035ef9c(Target_003c295c* target);

extern "C" bool FUN_003c295c(Owner_003c295c* owner)
{
    Binding_003c295c* binding = owner->binding;
    if (FUN_0035ef9c(binding->target) != 0) {
        return true;
    }
    if (binding->target->state->flags & 1) {
        return false;
    }
    return true;
}
