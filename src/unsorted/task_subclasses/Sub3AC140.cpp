// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Derived3F4B94 subclass with a second base Iface6DA848 at +0x88 (its ctor 0x3C47AC called out
// of line here: owner, hash 0x4ADD79BA, flag 1), then small members built in order.
#include "unsorted/Task3F4B94.h"
#include "unsorted/Obj373194.h"
#include "unsorted/Link373194.h"
#include "unsorted/Iface6DA848.h"

extern "C" int FUN_00422ef0();  // returns word +0x1C of the global at 0x6FC1B4

// 8-byte members with out-of-line ctors (vptr + a zero word at +4).
class Head396E60 {
public:
    Head396E60();
    virtual ~Head396E60();
    int value_04;
};
class Head3E5EDC {
public:
    Head3E5EDC();
    virtual ~Head3E5EDC();
    int value_04;
};

// 8-byte member with an inline ctor (vptr 0x6DB694, stored with the zero word by one stm).
class Ptr6DB694 {
public:
    Ptr6DB694() : value_04(0) {}
    virtual ~Ptr6DB694();
    int value_04;
};

// 0x54-byte member, ctor 0x38B3F4 (size: the Link373194 follows at +0x54).
class Block38B3F4 {
public:
    Block38B3F4();
    int data[0x54 / 4];
};

// 0x644-byte object, ctor 0x3B1598 (int arg), returns `this`.
class Obj3B1598 {
public:
    Obj3B1598(int arg);
    int data[0x644 / 4];
};

class Sub3AC140 : public Derived3F4B94, public Iface6DA848 {
public:
    Sub3AC140(int arg);
    virtual ~Sub3AC140();
    // Placeholders for the 14 primary vtable slots after the two dtors (the secondary vptr is
    // primary + 0x48, so the primary vtable 0x6D9E88 has 16 slots).
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    int value_4504;
    Head396E60 head_4508;
    Ptr6DB694 ptr_4510;
    Head3E5EDC head_4518;
    Block38B3F4 block_4520;
    LinkWithFlag373194 link_4574;
    Obj373194 obj_458c;
    Obj3B1598 obj_89e8;
    unsigned char flag_902c;
    unsigned char flag_902d;
    int value_9030;
    int value_9034;
    int value_9038;
    unsigned char flag_903c;
    unsigned char flag_903d;
    int value_9040;
    int value_9044;
    int value_9048;
    int value_904c;
    unsigned char flag_9050;
};

// 0xA0109652 = hash id passed to Derived3F4B94, 0x4ADD79BA = the second base's hash (retail pool).
Sub3AC140::Sub3AC140(int arg)
    : Derived3F4B94(0xA0109652, arg, false), Iface6DA848(this, 0x4ADD79BA, true),
      value_4504(FUN_00422ef0()), obj_89e8(arg), flag_902c(0), flag_902d(1), value_9030(0),
      value_9034(0), value_9038(0), flag_903c(0), flag_903d(0), value_904c(0), flag_9050(0) {
    value_9040 = 0;
    value_9044 = 0;
    value_9048 = 0;
}
