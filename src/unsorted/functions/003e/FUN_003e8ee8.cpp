// Same code as FUN_003e8b10 (src/unsorted/functions/003e/FUN_003e8b10.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3E8EE8: runs 0x3BB878 on the member at +8, then tail-calls the function
// the linker placed right after it (0x3E8B2C) on the member at +0x344; the
// tail `b` became armlink's `mov r0,r0`. Head of a family of 2.
typedef unsigned char u8;

struct Owner_003e8ee8 {
    u8 pad0[0x8];
    u8 first[0x344 - 0x8]; // +0x8
    u8 second[1];          // +0x344
};

// 0x3BB878: not matched yet.
extern "C" void FUN_003bba40(void* member);
// 0x3E8B2C: not matched yet.
extern "C" void FUN_003e8f04(void* member);

extern "C" void FUN_003e8ee8(Owner_003e8ee8* object)
{
    FUN_003bba40(object->first);
    FUN_003e8f04(object->second);
}
