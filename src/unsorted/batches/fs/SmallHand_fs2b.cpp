// FusionStudio-cited batch fs2b (armcc 5.04); names pending review
// fs2b: armcc 5.04 matches of list_fs2b (0x512xxx motion-component accessors)
typedef unsigned char u8;
typedef unsigned int u32;

typedef int (*ComponentGetter512)(int context, u32 value, int arg2, int arg3);
typedef void (*ComponentSetter512)(void* slot, u32 value, int arg2, int arg3);

// One 12-byte component descriptor (array at owner+0x18).
struct ComponentDesc512 {
    ComponentGetter512 get; // +0
    ComponentSetter512 set; // +4
    int unknown_8;
};

// One 0x88-byte binding record (array at owner+0xD8).
struct Binding512 {
    u32 boundMask;   // +0x00: bit i = component i bound
    u32 unknown_4;
    u32 value[16];   // +0x08
    u32 initial[16]; // +0x48
};

struct Owner512 {
    u8 unknown_00[0x18];
    ComponentDesc512 components[16]; // +0x18 (12 bytes each)
    Binding512* bindings;            // +0xD8
    u8 unknown_dc[0x10C - 0xDC];
    Owner512* redirect;              // +0x10C: forward every call to this owner when set
};

// --- 0x5120b0: read component `component` of binding `index` through its getter (FusionStudio: Jmot_GetComponentValue, pending review)
extern "C" int FUN_005120b0(Owner512* owner, int index, int component, int arg2, int arg3, int context)
{
    if (owner->redirect != 0)
        return FUN_005120b0(owner->redirect, index, component, arg2, arg3, context);
    return owner->components[component].get(context, owner->bindings[index].value[component], arg2, arg3);
}

// --- 0x512038: same, through the setter slot when it is set (FusionStudio: Jmot_CallComponentCallbackChecked, pending review)
extern "C" void FUN_00512038(Owner512* owner, int index, int component, int arg2, int arg3, int context)
{
    if (owner->redirect != 0) {
        FUN_00512038(owner->redirect, index, component, arg2, arg3, context);
        return;
    }
    ComponentSetter512 set = owner->components[component].set;
    if (set != 0)
        set((void*)context, owner->bindings[index].value[component], arg2, arg3);
}

