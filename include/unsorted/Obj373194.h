// Obj373194: 0x445C-byte member object (16 slots of 0x43C bytes plus two Link373194 at
// +0x43F0 / +0x4404). Out-of-line ctor 0x373264 (C1 row _ZN9Obj373194C1Ev), Reset 0x373194.
// Held by many Derived3F4B94 subclasses; their ctors call the ctor, then Reset() in the body.
// The real layout is still a word array: the ctor itself is not matched yet.
#ifndef UNSORTED_OBJ373194_H
#define UNSORTED_OBJ373194_H

class Obj373194 {
public:
    Obj373194();
    // Inline and empty: stands in for the dtors of the two Link373194 members (in-class inline
    // virtual dtors) while the layout is a word array. Without it the owner's D0 loses its vptr
    // store (0x3AB098 keeps one with no other member dtor to call).
    ~Obj373194() {}
    void Reset();
    int data[0x445c / 4];
};

#endif
