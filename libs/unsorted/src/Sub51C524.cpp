// armcc: 4.1
// Sub51C524 (see include/unsorted/Node51BED4.h): a Mid516BB4 with a size vector, a
// 16-byte value copied from 0x772410 and a flag. Layout read from the ctor 0x51C524.
// Only the D0 (0x51C690) is matched here; the ctors 0x51C524 / 0x51C5D4 are not yet.
#include "unsorted/Node51BED4.h"

// Retail's D0 keeps the vptr store, which armcc only does when some member has a
// user-declared (here empty) dtor - as in Sub38C7C0, whose Obj373194 has one. Which
// member it is is not known; the flag stands in for it.
struct Flag4A0 {
    ~Flag4A0() {}
    unsigned char value;
};

class Sub51C524 : public Mid516BB4 {
public:
    virtual ~Sub51C524();
    Vec3f size_484;          // copied from the ctor's third argument
    Quad772410 value_490;    // copied from the global at 0x772410
    Flag4A0 flag_4a0;        // cleared by the ctor
};

// D0 at 0x51C690: vptr store, Mid516BB4's dtor, operator delete.
Sub51C524::~Sub51C524() {
}
