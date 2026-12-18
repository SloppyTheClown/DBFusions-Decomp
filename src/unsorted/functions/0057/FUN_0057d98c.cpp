// Same code as FUN_0057d8c0 (src/unsorted/functions/0057/FUN_0057d8c0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x57D98C: forwards the member at +4 with a fixed 8 and the value to the
// function the linker placed right after it (0x57D8D0); the tail `b` became
// armlink's `mov r0,r0`. Head of a family of 2.
typedef unsigned char u8;

struct Owner_0057d98c {
    u8 pad0[0x4];
    u8 member[1]; // +0x4
};

// 0x57D8D0: not matched yet.
extern "C" void FUN_0057d99c(void* member, int count, int value);

extern "C" void FUN_0057d98c(Owner_0057d98c* object, int value)
{
    FUN_0057d99c(object->member, 8, value);
}
