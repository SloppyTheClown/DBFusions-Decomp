// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
extern "C" int FUN_00303144(const char* a, const char* b);
struct Ev {
    u8 p[0x1b0];
    char name[4];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
    int Cmp(const char* s) const {
        return FUN_00303144(name, s);
    }
};

// --- 0x3893CC: event handler: compares the event name with "msg_button" when kind is 0, always returns 1
extern "C" int FUN_003893cc(void* self, Ev* ev, int kind) {
    if (kind == 0 && ev->Is("msg_button")) {
    }
    return 1;
}
extern "C" bool FUN_003c34dc();
extern "C" bool FUN_00594318(void* m);
extern "C" void FUN_004941e0(void* m);
extern void* DAT_006fbd34;
struct S3e4 {
    u8 p[0x44f4];
    u8 st;
};

// --- 0x3E4E40: event handler: on "msg_button" (kind 0, state 2) advances the message queue until something is pending, returns 1
extern "C" int FUN_003e4e40(S3e4* o, Ev* ev, int kind) {
    if (kind != 0 || o->st != 2 || !ev->Is("msg_button")) return 0;
    void* m = DAT_006fbd34;
    for (;;) {
        if (FUN_003c34dc() || FUN_00594318(m)) return 1;
        FUN_004941e0(m);
    }
}
typedef unsigned int u32;
typedef unsigned int u32;
struct Sub327c {
    char p[0x30];
    u32 m30;
    char q[0xc8 - 0x34];
    u32 mC8;
    char r[0xe0 - 0xcc];
    u32 mE0;
};
struct Save4988 {
    char p[0x3254];
    u32 bits3254[5];
    u32 bits3268[5];
    Sub327c sub;
};
struct Part4000 {
    char p[0x988];
    Save4988* save;
};
struct Root6fcdf4 {
    char p[0x4000];
    Part4000 part;
};
extern "C" Root6fcdf4* DAT_006fcdf4;

// --- 0x4F4B00: true when the save value at +0xC8 is set and not above the given limit
extern "C" bool FUN_004f4b00(int unused, u32 v) {
    Sub327c* s = &DAT_006fcdf4->part.save->sub; u32 c = s->mC8;
    if (c != 0 && c <= v) return true; return false;
}
struct Vq {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
struct O {
    int a, b, x8, xc;
    char p[0x314];
    Vq* x324;
    char p1[0x15c];
    Vq* x484;
};
extern char *DAT_006fbeec, *DAT_006fdc24;
extern "C" void FUN_003a054c(char*, int);
extern "C" void FUN_004ade2c(int, int);
extern "C" void FUN_0048a118(char*, int);
extern "C" void FUN_003cfc9c(char*, int, int);
extern "C" int FUN_0049b504(char*);
extern "C" char* FUN_0049b3cc(char*, int);
extern "C" void FUN_004c7cb0(char*);
extern "C" void FUN_004a7e74(O*, int);
static inline u8 F1(char* g) { u32 at = 0x7ef4; bool rv = *(u8*)(at + (u32)g);
    return rv; }
static inline int F2(char* g) {
    u32 at = 0x7ef8;
    return *(int*)(at + (u32)g);
}

// --- 0x4A3210: reacts to its own menu id: plays the row's action, refreshes two child widgets and every unit, then goes to state 0x1d
extern "C" void FUN_004a3210(O* o, int k_) {
    int k = k_;
    if (o->xc != k) return;
    if (!F1(DAT_006fbeec) || F2(DAT_006fbeec)) return;
    switch (o->xc) {
    case 9: case 10: FUN_003a054c(DAT_006fdc24 + 0x83f0, 1);
        FUN_004ade2c(o->x8, 2);
        __nop();
        __nop(); break;
    case 0x15: FUN_0048a118(DAT_006fbeec, o->x8);
        FUN_003cfc9c(DAT_006fdc24 + 0x7538, 1, 1); break;
    }
    o->x324->v3();
    o->x484->v3();
    int n = FUN_0049b504(DAT_006fbeec);
    for (int i = 0; i < n; i++) { char* q = FUN_0049b3cc(DAT_006fbeec, i); if (q) FUN_004c7cb0(q + 0x32a8); }
    FUN_004a7e74(o, 0x1d);
}
struct V {
    int x, y, z;
    V() : x(0), y(0), z(0) {
    }
    void Set(int a, int b, int c) {
        x = a;
        y = b;
        z = c;
    }
};
extern "C" int DAT_006fecdc;
struct P {
    int a, b;
    V v;
};

// --- 0x452F3C: sets up a record: resource (default when none), cleared, then a three-int value
extern "C" P* FUN_00452f3c(P* o, int x, int y, int z, int a) {
    o->a = a;
    o->b = 0;
    o->v.x = 0;
    o->v.y = 0;
    o->v.z = 0;
    if (a == 0) o->a = DAT_006fecdc;
    o->v.Set(x, y, z);
    return o;
}
struct Obj {
    int p0[25];
    int f64;
    int p68[108];
    int f218;
};
extern "C" void FUN_005519c0();
extern "C" void FUN_00553a30(int, void (*)(), int*);

// --- 0x5519D0: stores a value and passes it to every child node with the callback at 5519c0
extern "C" void FUN_005519d0(Obj* o, int v) {
    o->f64 = v;
    __memory_changed();
    int n = o->f218;
    if (n) FUN_00553a30(n, FUN_005519c0, (int*)&v);
}
