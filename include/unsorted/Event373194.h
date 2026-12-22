// The 0x445C-byte event object of Obj373194.h with its real layout, and with an inlined constructor.
// The scene-like classes that hold one (0x39F50C, 0x3C97E0, ...) build it in place in retail, so
// their constructors need this inline version; Obj373194.h declares the out-of-line 0x373264 / 0x373194.
// Base5169C0 .. Derived3F4B94 repeat Task3F4B94.h with one difference: the last member is a whole
// word here, because a byte member that follows in a subclass sits at +0x88 and not in the tail padding.
// Do not include both headers in one file.
#ifndef UNSORTED_EVENT373194_H
#define UNSORTED_EVENT373194_H

#include <string.h>

typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;

struct Slot373194 {
    int a, b, c;
    u16 name[16];
    u16 text[0x200];
    int d, e, f;
    u8 g;
    Slot373194();
    void Reset() { a = 0; name[0] = 0; text[0] = 0; d = 0; e = 0; f = 0; b = 0; c = 0; g = 0; }
};

struct Link373194 {
    Link373194() { Reset(); }
    virtual ~Link373194();
    u8 active;
    int b, c;
    int id;  // -1 = none
    void Reset() { active = 0; c = 0; b = 0; id = -1; }
};

struct Buffer373194 {
    Buffer373194() { Clear(); }
    u8 data[0x40];
    u8 f40, f41;
    void Clear() { memset(data, 0, sizeof(data)); f40 = 0; f41 = 0; }
};

// members named by their offset
struct Event373194 {
    s8 kind;
    Slot373194 slot[16];
    int f43c4, f43c8, f43cc, f43d0;
    int f43d4, f43d8, f43dc;
    s8 f43e0;
    int f43e4, f43e8, f43ec;
    Link373194 la, lb;
    Buffer373194 buf;
    void ClearValues() { f43c4 = 0; f43c8 = 0; f43cc = 0; f43d0 = 0; }
    Event373194() : kind(-1), f43d4(0), f43d8(0), f43dc(0), f43e0(-1), f43e4(-1), f43e8(0), f43ec(0) {
        for (int i = 0; i < 16; i++) slot[i].Reset();
        ClearValues();
    }
    void Slots() { for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); }
    void Reset() {
        kind = -1; f43d4 = 0; f43dc = -1; f43d8 = 0; f43e0 = -1; f43e4 = -1;
        la.Reset(); lb.Reset(); Slots(); f43e8 = 0; f43ec = 0; buf.Clear();
    }
};

struct Owner3F4B94;

class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14;
    Owner3F4B94* owner_18;
    unsigned char flag_1c, flag_1d;
};

class Mid3F4B94 : public Base5169C0 {
public:
    Mid3F4B94(int a, const char* name, int c);
    virtual ~Mid3F4B94();
    unsigned char flag_1e;
    int arg_20, zero_24;
};

class Derived3F4B94 : public Mid3F4B94 {
public:
    Derived3F4B94(int arg_10, int arg_20, bool flags_bit5);
    virtual ~Derived3F4B94();
    int data_28[23];
    unsigned int bits;
};

struct Obj37A688 {
    Obj37A688();
    int w[14];
};

#endif
