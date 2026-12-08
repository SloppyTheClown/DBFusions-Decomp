// 0x42D4DC: forwards the object at +0xC30 and the low 24 bits of the key to
// the function the linker placed right after it (0x42D4E8); the tail `b`
// became armlink's `mov r0,r0`. Head of a family of 8.
typedef unsigned char u8;

struct Part_0042d4e8;

struct Owner_0042d4dc {
    u8 pad0[0xc30];
    Part_0042d4e8* part; // +0xC30
};

// 0x42D4E8: not matched yet.
extern "C" void FUN_0042d4e8(Part_0042d4e8* part, unsigned int key);

extern "C" void FUN_0042d4dc(Owner_0042d4dc* object, unsigned int key)
{
    // The top byte is dropped (`bic r1,r1,#0xff000000`): keys are 24-bit.
    FUN_0042d4e8(object->part, key & 0x00ffffff);
}
