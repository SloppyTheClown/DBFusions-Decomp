// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include "unsorted/TaskList5169C0.h"

// --- 0x516A10: destructor, vtable 0x6DEC70
__attribute__((noinline)) Base5169C0::~Base5169C0() {
    if (ow) ow->Remove(this);
}
struct Sub546DC0 : Base5169C0 { virtual ~Sub546DC0(); int p[4]; TaskLists* w; };

// --- 0x546DC0: deleting destructor (D0), vtable 0x6DF488
Sub546DC0::~Sub546DC0() {
    w->Remove(this);
}
struct Sub552954 : Base5169C0 { virtual ~Sub552954(); int p[2]; TaskLists* w; };

// --- 0x552954: deleting destructor (D0), vtable 0x5E5104
Sub552954::~Sub552954() {
    w->Remove(this);
}
struct Sub5536C8 : Base5169C0 { virtual ~Sub5536C8(); int p[2]; TaskLists* w; };

// --- 0x5536C8: deleting destructor (D0), vtable 0x5E5130
Sub5536C8::~Sub5536C8() {
    w->Remove(this);
}
struct Sub5CC374 : Base5169C0 { virtual ~Sub5CC374(); int p[5]; TaskLists* w; };

// --- 0x5CC374: deleting destructor (D0), vtable 0x6DC7C4
Sub5CC374::~Sub5CC374() {
    w->Remove(this);
}
struct Sub5CC474 : Base5169C0 { virtual ~Sub5CC474(); int p[5]; TaskLists* w; };

// --- 0x5CC474: deleting destructor (D0), vtable 0x6DC7F0
Sub5CC474::~Sub5CC474() {
    w->Remove(this);
}
struct Sub5CC574 : Base5169C0 { virtual ~Sub5CC574(); int p[5]; TaskLists* w; };

// --- 0x5CC574: deleting destructor (D0), vtable 0x6DC81C
Sub5CC574::~Sub5CC574() {
    w->Remove(this);
}
struct Sub5CC684 : Base5169C0 { virtual ~Sub5CC684(); int p[5]; TaskLists* w; };

// --- 0x5CC674: deleting destructor (D0), vtable 0x6DC848
__attribute__((noinline)) Sub5CC684::~Sub5CC684() {
    w->Remove(this);
}
