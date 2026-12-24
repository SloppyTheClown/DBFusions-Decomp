// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include "unsorted/Event373194.h"
#include "unsorted/OwnedMembers.h"
extern "C" void FUN_0038aef0(void*);
struct Sub38DF08 : Derived3F4B94 {
    virtual ~Sub38DF08();
    int p[(0x7264 - 0x88) / 4];
    Member38B460 a, b;
    int z;
    Obj36BF7C o;
    Member39072C m;
}
;

// --- 0x38DF08: deleting destructor (D0), vtable 0x6D91F0
Sub38DF08::~Sub38DF08() {
    FUN_0038aef0(&a);
    FUN_0038aef0(&b);
}
extern char DAT_006d9c2c[];
struct O3A77AC { void* vt; int w[0x460 / 4]; ~O3A77AC() { vt = DAT_006d9c2c; } };
struct Sub392488 : Derived3F4B94 {
    virtual ~Sub392488();
    int a[(0xf8 - 0x88) / 4];
    O3A77AC o;
    Member3CEDE4 m;
    int z[(0xd14 - 0xf8 - 0x474) / 4];
    Member39072C n;
}
;

// --- 0x392488: deleting destructor (D0), vtable 0x6D92C0
Sub392488::~Sub392488() {
}
struct Member6D88E8 { virtual ~Member6D88E8() {} InlineDtorWord t; int w[3]; };
struct Sub3B1970 : Derived3F4B94 {
    virtual ~Sub3B1970();
    Member3A25B4 a;
    int w[(0x4718 - 0x98) / 4];
    Member6D88E8 v;
    int b[4];
    Member3891D8 m;
}
;

// --- 0x3B1970: deleting destructor (D0), vtable 0x6D9F40
Sub3B1970::~Sub3B1970() {
}
struct Member6DA948 { virtual ~Member6DA948() {} InlineDtorWord t; int w[3]; };
struct Sub3CD314 : Derived3F4B94 {
    virtual ~Sub3CD314();
    Member38B460 a;
    EmptyDtor3033B8 e;
    int w[(0x4560 - 0xe0) / 4];
    Member6DA948 v;
}
;

// --- 0x3CD314: deleting destructor (D0), vtable 0x6DAE10
Sub3CD314::~Sub3CD314() {
}

struct Obj36BF7COwner {
    int words[6];
    Obj36BF7C body;
};

struct OwnerPair {
    int first;
    Obj36BF7COwner* owner;
};

extern OwnerPair DAT_006fd7f0;
extern "C" void FUN_0056c33c();

// --- 0x508824: shutdown of the singleton whose pointer is kept at 0x6FD7F4: runs the shutdown step, then deletes the object
extern "C" void FUN_00508824() {
    Obj36BF7COwner* owner = DAT_006fd7f0.owner;
    if (owner) {
        FUN_0056c33c();
        delete owner;
        DAT_006fd7f0.owner = 0;
    }
}

extern void* DAT_006fef00;
extern "C" void FUN_003006c8(void*);
extern "C" void FUN_0010cb48(void*, void*);
extern "C" void FUN_00135bf8(int);
extern "C" void FUN_0035250c(void*);
struct Deletable3DB9C0 {
    virtual ~Deletable3DB9C0();
};
struct Members3DB9C0 {
    Member38B460 a;
    Obj36BF7C o;
};
struct Sub3DB9C0 {
    ~Sub3DB9C0();
    int x0;
    Members3DB9C0 w;
    int x7f0;
    EmptyDtor3033B8* x7f4;
    Deletable3DB9C0* x7f8;
    void* x7fc;
    void* x800;
};

// --- 0x3DB9C0: destructor (batch c17u); in this file because it inlines ~Obj36BF7C, which is emitted here
Sub3DB9C0::~Sub3DB9C0() {
    FUN_00135bf8(1);
    if (x7f8) {
        delete x7f8;
        x7f8 = 0;
    }
    if (x7f4) {
        FUN_0035250c(x7f4);
        delete x7f4;
        x7f4 = 0;
    }
    if (x800) {
        FUN_003006c8(x800);
        x800 = 0;
    }
    if (x7fc) {
        FUN_0010cb48(DAT_006fef00, x7fc);
        x7fc = 0;
    }
}
