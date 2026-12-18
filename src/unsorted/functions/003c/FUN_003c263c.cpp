// 0x3C263C: true unless the bound object is idle and its flag bit 0 at
// +0x170 is set. Head of a family of 10.
typedef unsigned char u8;

struct State_003c263c {
    u8 pad0[0x170];
    u8 flags; // +0x170
};

struct Target_003c263c {
    u8 pad0[0x8];
    State_003c263c* state; // +0x8
};

struct Binding_003c263c {
    u8 pad0[0x4];
    Target_003c263c* target; // +0x4
};

struct Owner_003c263c {
    u8 pad0[0x14];
    Binding_003c263c* binding; // +0x14
};

// 0x35EF9C (matched): status check on the target.
extern "C" int FUN_0035ef9c(Target_003c263c* target);

extern "C" bool FUN_003c263c(Owner_003c263c* owner)
{
    Binding_003c263c* binding = owner->binding;
    if (FUN_0035ef9c(binding->target) != 0) {
        return true;
    }
    if (binding->target->state->flags & 1) {
        return false;
    }
    return true;
}
