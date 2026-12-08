#ifndef UNSORTED_TASKMEMBERS_H
#define UNSORTED_TASKMEMBERS_H
// Member types that Base5169C0-family subclasses hold and destroy. Only the
// destructors are known so far; layouts are word arrays of the right size.
// Destruction order in the subclass D0s is reverse declaration order: arrays of
// these go through __aeabi_vec_dtor (0x100378: array, dtor, size, count).

// 0x6C-byte element, ctor 0x37FF44 (takes the owner's ctor arg, returns `this`), dtor 0x37FFC0
// right after it. Held singly or as arrays (x2, x5) by many subclasses; owner ctors build the
// arrays with __aeabi_vec_ctor_nocookie_nodtor (0x1001CC) and the default ctor, which is one of
// the identical thunks 0x1FECDC / 0x1FECE4 / 0x1FECEC (`mov r1,#0; b 0x37FF44`).
class Elem37FFC0 {
public:
    Elem37FFC0();
    Elem37FFC0(int arg);
    // Out of line (0x37FFC0, `bx lr`). Declaring it inline and empty breaks 7 matched D0s that
    // call it; the D0s 0x3E3778 / 0x3E7A58 keep a `mov r0,r0; sub` residue neither spelling gives.
    ~Elem37FFC0();
    void SetFirstWord(int value) { data[0] = value; }  // first word = the owner's arg in loops
    int data[0x6c / 4];
};

// 0x310-byte member, dtor 0x387270 (size from the 0x100378 call in 0x38839C).
// Its dtor is called out of line and returns `this`; callers recover the
// containing object from that return (`sub r0, r0, #<member offset>`).
// Ctor 0x3871F4 takes one int (the owner's ctor arg) and stores it at +4.
class Member387270 {
public:
    Member387270(int arg);
    ~Member387270();
    int data[0x310 / 4];
};

// 0x374-byte element, dtor 0x3745AC (size from the 0x100378 call in 0x39E7EC). Held as an
// array of 2 at +0x4524 of that subclass.
class Member3745AC {
public:
    ~Member3745AC();
    int data[0x374 / 4];
};

// 0x628-byte member at +0x9C of 0x37C9B0, dtor 0x388004 (size from the offsets of the neighbouring
// members: +0x6C4 holds the next one). Returns `this` like the others.
class Member388004 {
public:
    ~Member388004();
    int data[0x628 / 4];
};

// 0x253C-byte member at +0x6D8 of 0x37C9B0, dtor 0x378A70 (size = distance to the next member at +0x2C14).
class Member378A70 {
public:
    ~Member378A70();
    int data[0x253c / 4];
};

// 0x7C-byte element, dtor 0x382F68 (size from the 0x100378 call in 0x36197C). Held as an array of
// 100 at +0x94 of that subclass.
class Elem382F68 {
public:
    ~Elem382F68();
    int data[0x7c / 4];
};

// Member at +0x3294 of 0x36197C, dtor 0x3B34CC (returns `this`). Real size unknown: it is the
// last member and nothing in the dtor reveals its extent, so only one word is declared.
class Member3B34CC {
public:
    ~Member3B34CC();
    int data[1];
};

// Member at +0x80 of 0x37E470, dtor 0x3A5FF4 (returns `this`: `sub r0,r0,#0x80`). Real size unknown:
// the dtor reveals no extent, so only one word is declared.
class Member3A5FF4 {
public:
    ~Member3A5FF4();
    int data[1];
};

// 0x650-byte member at +0x88 of 0x3E59F8 (+0x6D8 holds the next member). Ctor 0x3E62F0 takes the
// owner's ctor arg and returns `this`; it clears +4, stores its vptr 0x6DC05C at +0, the arg at +8 and
// builds the 0x644-byte object 0x3B1598 at +0xC. Dtor 0x3E6318 returns `this` (called from the D0s).
class Member3E62F0 {
public:
    Member3E62F0(int arg);
    ~Member3E62F0();
    int data[0x650 / 4];
};

// 0x224-byte element: five Elem37FFC0 then two words. Sub3A9F70 holds two (+0x45EC).
// Ctor 0x3A9F38 = __aeabi_vec_ctor_nocookie_nodtor over the items (reached with `b` through
// armlink's ARM->Thumb veneer 0x1001C4); dtor 0x3A9F4C = __aeabi_vec_dtor, returns `this`.
// Both are out of line in retail (Elem224.cpp).
struct Elem224 {
    Elem224();
    ~Elem224();
    Elem37FFC0 items[5];
    int value_21c;
    int value_220;
};

#endif
