// A three-level class family: Base5169C0 (ctor 0x5169C0, dtor 0x516A10,
// vtable 0x6DEC70), and two derived classes built on it, each through an
// inlined intermediate class (its vtable store is dead in the ctor, so only
// the derived vtable is written). Names are placeholders until the game's
// own names turn up.
//
// Layout notes:
// * Derived members start at +0x1E, inside the base's tail padding (ARM C++
//   ABI reuses the tail padding of a non-POD base).
// * The ctor stores written before the vtable store in retail belong to the
//   intermediate class: Mid4CA6A4 sets +0x1E/+0x20, Mid3F4B94 +0x1E/+0x24.
#ifndef UNSORTED_TASK3F4B94_H
#define UNSORTED_TASK3F4B94_H

class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);  // name: unused in retail (debug name, e.g. "BtlPhsCue")
    virtual ~Base5169C0();
    int unknown_04;
    int unknown_08;
    int arg_0c;
    int id_10;  // 4 or a 32-bit hash (0x5958F5D3) from the subclass ctors
    int one_14;
    struct Owner3F4B94* owner_18;
    unsigned char flag_1c;
    unsigned char flag_1d;
};

// --- 0x4CA6A4 (vtable 0x6DD334) ---
class Mid4CA6A4 : public Base5169C0 {
public:
    Mid4CA6A4(int a, const char* name, int c) : Base5169C0(a, name, c) {
        flag_1e = 0;
        zero_20 = 0;
    }
    virtual ~Mid4CA6A4();
    unsigned char flag_1e;
    int zero_20;
};

class Derived4CA6A4 : public Mid4CA6A4 {
public:
    Derived4CA6A4(int a, const char* name, int c);
    virtual ~Derived4CA6A4();
    unsigned char flag_24;
};

// --- 0x3F4B94 (vtable 0x6DC428, dtor 0x3F4C5C) ---
// Owner reached through Base5169C0::owner_18. 0x3F4580 resets its 16 slots and
// passes &sub_f44 to FUN_0039C8FC / FUN_0039C770.
struct Child3F4B94;
struct Heap;
struct Thing2A10;
struct Owner3F4B94 {
    char unknown_000[0x50c];
    Heap* heap_50c;          // 0x3F4B30 allocates Thing2A10 from it
    char unknown_510[0xf44 - 0x510];
    char sub_f44[0xc4];
    Child3F4B94* slots_1008[16];
    char unknown_1048[0x2a10 - 0x1048];
    Thing2A10* thing_2a10;   // created by 0x3F4B30, deleted by 0x3F48A0
};

// 0x2EC bytes, made by 0x3F4B30 with `new (heap)`; the two arrays are
// constructed by the array helper 0x1001CC with 0x419F00 / 0x419F4C.
struct Thing2A10 {
    char unknown_000[0xcc];
    char entries_cc[17][0x10];
    char entries_1dc[16][0x10];
    char unknown_2dc[0x10];
};

// Bit flags at Child3F4B94 +0x118, read and written a byte at a time; 0x3F4580
// clears the whole word.
struct ChildFlags3F4B94 {
    unsigned char bit0 : 1;         // when clear, 0x3F4580 calls FUN_00550A84(handle_08, 0)
    unsigned char active_bit1 : 1;  // cleared by the owner's dtor; set = slot in use (0x3F4580)
    unsigned char bit2 : 1;
    unsigned char bit3 : 1;         // set/cleared on all children by 0x3F4580 / 0x3F2948
    unsigned char bit4 : 1;
    unsigned char bit5 : 1;         // cleared together with bit3
    unsigned char bit6 : 1;         // set: 0x3F4580 skips the child
};

// One of the 12 children at Derived3F4B94::children_3c. Assumed to be the same
// type as the owner's 16 slots: both have these flags at +0x118 and a handle at +8.
struct Child3F4B94 {
    Owner3F4B94* owner_00;
    int arg_04;              // second arg to FUN_0039C770
    void* handle_08;         // released with FUN_005398E8 by 0x3F4580
    char buffer_0c[0x100];   // cleared by 0x3F4580
    int id_10c;              // compared with an id from 0x370ABC in 0x3F470C
    char unknown_110[0x8];
    union {
        unsigned int all;
        ChildFlags3F4B94 bits;
    } flags_118;
};

// What Derived3F4B94::current_70 points at; 0x3F4580 sets +0x1A9 to 4.
struct Target3F4B94 {
    char unknown_000[0x1a9];
    unsigned char mode_1a9;
};

class Mid3F4B94 : public Base5169C0 {
public:
    Mid3F4B94(int a, const char* name, int c) : Base5169C0(a, name, c) {
        flag_1e = 0;
        zero_24 = 0;
    }
    // Defined empty inline: the derived dtor then tail-calls the base dtor
    // directly, with no second vtable store (retail 0x3F4C5C).
    virtual ~Mid3F4B94() {}
    unsigned char flag_1e;
    int arg_20;
    int zero_24;
};

class Derived3F4B94 : public Mid3F4B94 {
public:
    Derived3F4B94(int arg_10, int arg_20, bool flags_bit5);
    virtual ~Derived3F4B94();
    int arg_28;
    unsigned char state_2c;  // 2 -> 3 in 0x3F2948 / 0x3F2B68
    unsigned char flag_2d;
    int arg_30;
    int zero_34;
    unsigned char mode_38;
    unsigned char arg_39;
    Child3F4B94* children_3c[12];
    Target3F4B94* pending_6c;  // moved to current_70 by 0x3F4580
    Target3F4B94* current_70;
    int zero_74;
    int minus1_78;
    int zero_7c;
    int minus1_80;
    unsigned char bit0 : 1;
    unsigned char bit1 : 1;
    unsigned char bit2 : 1;
    unsigned char bit3 : 1;
    unsigned char bit4 : 1;
    unsigned char bit5 : 1;  // set from the ctor's bool; when clear the dtor calls 0x550314
    unsigned char bit6 : 1;
};

// Members defined in src/unsorted/Task3F4B94_o2.cpp (that unit is -O2).
extern "C" Child3F4B94* FUN_003f2f10(Derived3F4B94* self, int id);   // child whose id_10c == id, or 0
extern "C" void FUN_003f49f0(Derived3F4B94* self, bool on);          // bit3 on all children (clear also clears bit5)
extern "C" void FUN_003f48a0(Derived3F4B94* self, void* target);     // detach + delete owner's Thing2A10

#endif
