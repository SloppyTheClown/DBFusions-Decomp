// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned char u8;
struct F {
    int e, f;
    F() : e(0), f(0) {
    }
};
struct D {
    int d;
    F s, t;
    D() : d(0x20) {
    }
};
struct Fl {
    u8 v;
    Fl() : v(0) {
    }
};
struct A {
    int a;
    Fl b, c;
    A() : a(0) {
    }
};
struct Sub5785C8 {
    A a;
    int p;
    D d;
    Sub5785C8();
};
Sub5785C8::Sub5785C8() {
}
typedef long long s64;
typedef long long s64;
struct Tm56b {
    int sec, min, hour, mday, mon, year, wday;
};
struct D56b {
    int year, mon, mday, hour, min, sec, f18, wday;
    u8 b20;
};
extern "C" Tm56b* FUN_001030c4(const int* t);

// --- 0x56B540: converts a time value into a date record (year, month, day, time, weekday); all zero for a negative time
extern "C" void FUN_0056b540(D56b* o, s64 t_) { s64 t = t_;
    if (0 <= t) {
        int tt;
        Tm56b m;
        tt = (int)t;
        m = *FUN_001030c4(&tt); o->year = 1900 + m.year; o->mon = 1 + m.mon; o->mday = m.mday;
        o->hour = m.hour;
        o->min = m.min;
        o->sec = m.sec;
        o->wday = m.wday;
    } else {
        o->year = 0;
        o->mon = 0;
        o->mday = 0;
        o->hour = 0;
        o->min = 0;
        o->sec = 0;
        o->wday = 0;
    }
    o->b20 = 0;
    o->f18 = 0;
}
typedef unsigned int u32;
extern "C" void* FUN_0017c93c(void* l);
extern "C" void FUN_0017c994(void* l);
struct Lk {
    void* l;
    Lk(void* x) : l(x) {
        FUN_0017c93c(l);
    }
    ~Lk() {
        FUN_0017c994(l);
    }
};
struct Ent {
    char p[0x18];
    int key;
    char q[0x38];
};
struct Item {
    char p[0x14];
    u8 b14;
};
struct Ob {
    char p[0xbc];
    Ent* e;
    Item* it[12];
    u32 n;
    char lock[4];
    Item* It(u32 i) {
        return it[i];
    }
};

// --- 0x586CC4: looks up a key in a locked list of 0x54-byte entries and returns the item's level byte when it is at most 11, otherwise 0xfd
extern "C" u8 FUN_00586cc4(Ob* o_, int key_) {
    Ob* o = o_;
    int key = key_;
    u8 r = 0xfd;
    {
        Lk g(o->lock);
        const u32& n = o->n;
        for (u32 i = 0; i < n; i++) {
            Ent* e = &o->e[i];
            if (e->key == key) {
                Item* it = o->It(i);
                if (it && it->b14 <= 0xb) {
                    r = it->b14;
                    break;
                }
            }
        }
    }
    return r;
}
