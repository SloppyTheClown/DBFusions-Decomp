// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x3884A0: Derived3F4B94 subclass (hash id 0x9352BA24); vtable 0x6D8FDC.
// Members: a word at +0x88, a Link373194 at +0x8C, a byte at +0xA0.
#include "unsorted/Task3F4B94.h"
#include "unsorted/Link373194.h"

class Sub3884A0 : public Derived3F4B94 {
public:
    Sub3884A0(int a);
    virtual ~Sub3884A0();
    int zero_88;
    Link373194 link_8c;
    unsigned char flag_a0;
};

Sub3884A0::Sub3884A0(int a) : Derived3F4B94(0x9352BA24, a, false), zero_88(0) {
    flag_a0 = 0;
}

Sub3884A0::~Sub3884A0() {}
