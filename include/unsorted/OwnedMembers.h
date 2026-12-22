// Member and base classes of the destructors matched in batch c17p (2026-12-22), named by the
// address of their destructor. Only the sizes are known, so the contents are word arrays.
#ifndef UNSORTED_OWNEDMEMBERS_H
#define UNSORTED_OWNEDMEMBERS_H

// armcc drops the vtable store of a member's empty inline virtual destructor unless the class
// also has a member with a user-written empty destructor. Retail has those stores.
struct InlineDtorWord { ~InlineDtorWord() {} int q; };

struct Member36B8DC { ~Member36B8DC(); int w[0x1a4 / 4]; };
struct Obj36BF7CPart668 { virtual ~Obj36BF7CPart668() {} InlineDtorWord t; int w[0x128 / 4]; };
struct Obj36BF7CPart354 { virtual ~Obj36BF7CPart354() {} InlineDtorWord t; int w[3]; };
struct Obj36BF7CPart290 { virtual ~Obj36BF7CPart290() {} int w[0xc0 / 4]; Obj36BF7CPart354 in; };

// 0x798 bytes, constructor 0x36BBD0, destructor 0x36BF7C (inlined in most owners)
struct Obj36BF7C { virtual ~Obj36BF7C() {} int w[0xcc / 4]; Member36B8DC d0; int w2[7]; Obj36BF7CPart290 m290; int w3[0x300 / 4]; Obj36BF7CPart668 m668; };

struct Member38B460 { ~Member38B460(); int w[0x54 / 4]; };
struct Member39072C { ~Member39072C(); int w[4]; };
struct Member387270 { ~Member387270(); int data[0x310 / 4]; };
struct Member3A25B4 { ~Member3A25B4(); int w[4]; };
struct Member3891D8 { ~Member3891D8(); int w[4]; };
struct Member3CEDE4 { ~Member3CEDE4(); int w[4]; };

// Stand-in: the linker replaced the call of some empty destructor by `mov r0, r0`. Which one is
// not visible any more; 0x3033B8 is an empty function that leaves the same bytes.
struct EmptyDtor3033B8 { ~EmptyDtor3033B8(); int w[1]; };

struct Base5023A0 { virtual ~Base5023A0(); int w[0xf0 / 4]; };
struct Base515BD4 { virtual ~Base515BD4(); int w[4]; };
struct Base53C820 { virtual ~Base53C820(); int w[0x1ac / 4]; };
struct Base51C194 { virtual ~Base51C194(); int w[8]; int x24; };

#endif
