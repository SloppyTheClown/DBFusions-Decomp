// Same code as FUN_00408998 (src/unsorted/functions/0040/FUN_00408998.cpp): its source with the
// placeholder names of this copy's callees and data.
// Forwarders: load the object at +0x18 and tail-call into the function that
// the linker placed right after each one.
//
// Retail shows each as `ldr r0,[r0,#0x18]; mov r0,r0`. The compiler emits
// `ldr r0,[r0,#0x18]; b <callee>`; armlink's --branchnop (on by default) turns
// a relocated branch whose target is the next instruction into its ARM NOP,
// `mov r0,r0`. tools/place.py does the same. The callees are defined in
// other files: in the same file armcc would inline them.
typedef unsigned char u8;

struct Inner_004089a0;
struct Cursor_004089b0;

struct Owner_004e0108 {
    u8 pad0[0x18];
    Inner_004089a0* inner; // +0x18
};

struct Owner_004089a8 {
    u8 pad0[0x18];
    Cursor_004089b0* cursor; // +0x18
};

// 0x4089A0 (setters.cpp): stores the byte at +0x14.
extern "C" void FUN_004e0110(Inner_004089a0* object, u8 value);

// 0x4089B0: advances a cursor; not matched yet.
extern "C" void FUN_004089b0(Cursor_004089b0* object);

extern "C" void FUN_004e0110(Inner_004089a0* object, u8 value);
// 0x4e0108
extern "C" void FUN_004e0108(Owner_004e0108* object, u8 value)
{
    FUN_004e0110(object->inner, value);
}
