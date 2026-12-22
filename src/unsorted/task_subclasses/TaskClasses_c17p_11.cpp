// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include "unsorted/TaskList5169C0.h"
struct Sub5CC784 : Base5169C0 { virtual ~Sub5CC784(); int p[5]; TaskLists* w; };

// --- 0x5CC774: deleting destructor (D0), vtable 0x6DC874
__attribute__((noinline)) Sub5CC784::~Sub5CC784() {
    w->Remove(this);
}
struct Sub5CC874 : Base5169C0 { virtual ~Sub5CC874(); int p[5]; TaskLists* w; };

// --- 0x5CC874: deleting destructor (D0), vtable 0x6DC8A0
Sub5CC874::~Sub5CC874() {
    w->Remove(this);
}
