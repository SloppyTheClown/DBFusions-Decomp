// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Member-ctor reference case 2 (Opus 2026-12-03): two Derived3F4B94 subclasses sharing an
// intermediate class (vtable 0x6DA604) whose inline ctor both of them inline.
// Entries are 4 bytes before the function-list starts (lead-in `ldr ip, =hash`).
// Mid layout from retail (same code in both): +0x88 Member387270 built with the ctor arg
// (ctor 0x3871F4); +0x3A0 Obj373194 (ctor 0x373264, 0x445C bytes, then its Reset 0x373194
// after the plain stores); +0x47FC byte, +0x4800 word, +0x4804 byte, +0x4808/+0x480C/+0x4810 =
// 2/4/1; the zero stores to +0x398/+0x39C come after Reset (a call is a barrier) and the
// scheduler moves them around the final vtable store, so they are Mid body statements.
// 0x38C634 adds +0x4814 0x64 cleared bytes (__aeabi_memclr4), +0x4878 byte, +0x487C word.
#include <string.h>
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"
#include "unsorted/Obj373194.h"

// +0x4800..+0x4813 of Mid6DA604: retail addresses it from a fresh `this + 0x4800` base, apart
// from the +0x47FC byte before it, so it is its own sub-object with an inline ctor.
struct Settings4800 {
    Settings4800() : value_0(0), flag_4(0), value_8(2), value_c(4), value_10(1) {}
    int value_0;
    unsigned char flag_4;
    int value_8;
    int value_c;
    int value_10;
};

class Mid6DA604 : public Derived3F4B94 {
public:
    Mid6DA604(int hash, int arg)
        : Derived3F4B94(hash, arg, false), member_88(arg), flag_47fc(0) {
        obj_3a0.Reset();
        value_398 = 0;
        value_39c = 0;
    }
    virtual ~Mid6DA604();
    Member387270 member_88;
    int value_398;
    int value_39c;
    Obj373194 obj_3a0;
    unsigned char flag_47fc;
    Settings4800 settings_4800;
};

class Sub3CD8E0 : public Mid6DA604 {
public:
    Sub3CD8E0(int arg);
    virtual ~Sub3CD8E0();
};

Sub3CD8E0::Sub3CD8E0(int arg) : Mid6DA604(0x1CCDF7F5, arg) {
}

class Sub38C634 : public Mid6DA604 {
public:
    Sub38C634(int arg);
    virtual ~Sub38C634();
    int buffer_4814[0x64 / 4];
    unsigned char flag_4878;
    int value_487c;
};

Sub38C634::Sub38C634(int arg) : Mid6DA604(0x7D42602E, arg) {
    flag_4878 = 0;
    value_487c = 0;
    memset(buffer_4814, 0, sizeof(buffer_4814));
}
