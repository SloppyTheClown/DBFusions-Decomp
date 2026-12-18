// 0x57D8C0: forwards the member at +4 with a fixed 8 and the value to the
// function the linker placed right after it (0x57D8D0); the tail `b` became
// armlink's `mov r0,r0`. Head of a family of 2.
typedef unsigned char u8;

struct Owner_0057d8c0 {
    u8 pad0[0x4];
    u8 member[1]; // +0x4
};

// 0x57D8D0: not matched yet.
extern "C" void FUN_0057d8d0(void* member, int count, int value);

extern "C" void FUN_0057d8c0(Owner_0057d8c0* object, int value)
{
    FUN_0057d8d0(object->member, 8, value);
}
