// Same code as FUN_0039a208 (src/unsorted/functions/0039/FUN_0039a208.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x39A738: true when both bindings (+0x18 and +0x14) are usable, the same
// test as 0x3C263C done inline twice. Head of a family of 6.
typedef unsigned char u8;

struct State_0039a738 {
    u8 pad0[0x170];
    u8 flags; // +0x170, bit 0: blocked
};

struct Target_0039a738 {
    u8 pad0[0x8];
    State_0039a738* state; // +0x8
};

struct Binding_0039a738 {
    u8 pad0[0x4];
    Target_0039a738* target; // +0x4
};

struct Owner_0039a738 {
    u8 pad0[0x14];
    Binding_0039a738* second; // +0x14
    Binding_0039a738* first;  // +0x18
};

// 0x35EF9C (matched): status check on the target.
extern "C" int FUN_0035ef9c(Target_0039a738* target);

static inline bool IsUsable_0039a738(Binding_0039a738* binding)
{
    if (FUN_0035ef9c(binding->target) != 0) {
        return true;
    }
    if (binding->target->state->flags & 1) {
        return false;
    }
    return true;
}

extern "C" bool FUN_0039a738(Owner_0039a738* owner)
{
    return IsUsable_0039a738(owner->first) && IsUsable_0039a738(owner->second);
}
