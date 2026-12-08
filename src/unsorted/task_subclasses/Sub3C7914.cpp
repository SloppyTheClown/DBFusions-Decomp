// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// 0x3C7914: D0 of a Derived3F4B94 subclass (vtable 0x6DAA10, slot 0 dropped). Members: the
// 0x310-byte Member387270 right after the base (+0x88, dtor out of line, armcc recovers `this`
// from its return: `sub r0,r0,#0x88`), and two heap blocks at +0x4818 / +0x481C (offsets
// 0x4000 + 0x818 / 0x81C), freed with FUN_003006c8 in the order +0x481C, +0x4818.
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

extern "C" void FUN_003006c8(void* block);

class Sub3C7914 : public Derived3F4B94 {
public:
    Sub3C7914();
    virtual ~Sub3C7914();
    Member387270 member_88;
    int unknown_398[(0x4818 - 0x398) / 4];
    void* block_4818;
    void* block_481c;
};

Sub3C7914::~Sub3C7914() {
    if (block_481c != 0) {
        FUN_003006c8(block_481c);
        block_481c = 0;
    }
    if (block_4818 != 0) {
        FUN_003006c8(block_4818);
        block_4818 = 0;
    }
}
