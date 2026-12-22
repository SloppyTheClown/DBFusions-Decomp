// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include "unsorted/Event373194.h"
#include "unsorted/OwnedMembers.h"
struct T { ~T() {} int q; };
struct Member6D88E8 { virtual ~Member6D88E8() {} T t; int w[3]; };
struct Sub3C5364 : Derived3F4B94 {
    virtual ~Sub3C5364();
    int a[(0x44e4 - 0x88) / 4];
    Member6D88E8 v;
    int b[(0x480c - 0x44e4 - 0x14) / 4];
    Member387270 m;
}
;

// --- 0x3C5364: deleting destructor (D0), vtable 0x6DA8A0
Sub3C5364::~Sub3C5364() {
}
