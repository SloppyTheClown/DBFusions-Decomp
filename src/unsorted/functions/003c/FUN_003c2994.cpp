// Same code as FUN_003c278c (src/unsorted/functions/003c/FUN_003c278c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3C2994: runs 0x118F38 on the bound target's controller, then calls its
// virtual at +0x38 with 0; reports success. Head of a family of 2.
typedef unsigned char u8;

struct Controller_003c2994 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void SetMode(int mode); // +0x38
};

struct Target_003c2994 {
    u8 pad0[0x8];
    Controller_003c2994* controller; // +0x8
};

struct Binding_003c2994 {
    u8 pad0[0x4];
    Target_003c2994* target; // +0x4
};

struct Owner_003c2994 {
    u8 pad0[0x14];
    Binding_003c2994* binding; // +0x14
};

// 0x118F38: not matched yet.
extern "C" void FUN_00118f38(Controller_003c2994* controller);

// Inline helper: the mode passed in stays in a saved register across the
// call to 0x118F38 (retail `mov r5, #0` ... `mov r1, r5`).
static inline void ApplyMode(Binding_003c2994* binding, int mode)
{
    FUN_00118f38(binding->target->controller);
    binding->target->controller->SetMode(mode);
}

extern "C" bool FUN_003c2994(Owner_003c2994* owner)
{
    ApplyMode(owner->binding, 0);
    return true;
}
