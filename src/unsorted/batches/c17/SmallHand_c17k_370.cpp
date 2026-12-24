// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
namespace std {
    class bad_alloc;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x28];
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
struct Gh {
    int m0;
    Heap* m4;
};
extern Wl* DAT_006fe81c;
extern Gh DAT_006fc118;
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
};
struct Ob { virtual void w0(); virtual void w4(); virtual void w8(); virtual void wc(); virtual void w10(); virtual void w14(); virtual void w18(); virtual void w1c(); virtual void w20(); virtual void w24(); virtual void w28(); virtual void w2c(); virtual void w30(); virtual void w34(); virtual void w38(); virtual void V3c(Heap*); char p[0x24]; V3 pos; char p3[4]; float x38; char q[0xf4 - 0x3c]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st; char t[0x250 - 0x159]; int m250; u8 m254; char t1[0x260 - 0x255]; I3 b;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; ((I3&)pos).y = ((const I3&)v).y; ((I3&)pos).z = ((const I3&)v).z; fl |= 7; } if (fl & 7) Mark(); }
    void SetB(const V3& v) { b.x = ((const I3&)v).x; b.y = ((const I3&)v).y; b.z = ((const I3&)v).z; }
    void SetB2(const V3* v) { b = *(const I3*)v; }
    void SetA(float v) { if (x38 != v) { x38 = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
struct Obj4E6148 : Ob {
    char kp[0x1310 - sizeof(Ob)];
    Obj4E6148(void*, int);
};
struct Obj4E72FC : Ob {
    char kp[0x1340 - sizeof(Ob)];
    Obj4E72FC(void*, int);
};
struct Obj4E3258 : Ob {
    char kp[0x130c - sizeof(Ob)];
    Obj4E3258(void*, int);
};
struct Obj4EAFFC : Ob {
    char kp[0x130c - sizeof(Ob)];
    Obj4EAFFC(void*, int);
};
struct Obj4E4080 : Ob {
    char kp[0x1340 - sizeof(Ob)];
    Obj4E4080(void*, int);
};
struct Obj4E89E4 : Ob {
    char kp[0x1324 - sizeof(Ob)];
    Obj4E89E4(void*, int);
};
struct Obj4E2FAC : Ob {
    char kp[0x12fc - sizeof(Ob)];
    Obj4E2FAC(void*, int);
};
struct Obj4E7B44 : Ob {
    char kp[0x130c - sizeof(Ob)];
    Obj4E7B44(void*, int);
};
struct Obj4E32D8 : Ob {
    char kp[0x12ec - sizeof(Ob)];
    Obj4E32D8(void*, int);
};
template <class T> static inline T* Mk(void* o) {
    return new (DAT_006fc118.m4) T(o, 0);
}
struct Sl {
    float f;
    u8 on;
    void Clr() {
        f = 0.0f;
        on = 0;
    }
};
struct O {
    char p[0x24];
    int n;
    Ob* e[(0xc4 - 0x28) / 4];
    Sl s[8];
    void Ad(Ob* x) {
        e[n] = x;
        n++;
    }
    void Rs(int i) {
        s[i].f = 0.0f;
        s[i].on = 0;
    }
};

// --- 0x4E9224: battle effect factory: 13 kinds -> nine Ob subclasses built through a template helper, then position/alpha setters, slot store (class ctors by `// sym` names, sizes from operator new)
extern "C" Ob* FUN_004e9224(O* o, int idx, int kind, const V3* v, float a) {
    Ob* e;
    switch (kind) {
    case 1:
        e = Mk<Obj4E6148>(o); break;
    case 2:
        e = Mk<Obj4E72FC>(o); break;
    case 10:
    case 11:
    case 12:
        e = Mk<Obj4E3258>(o); break;
    case 3:
        e = Mk<Obj4EAFFC>(o); break;
    case 4:
        e = Mk<Obj4E4080>(o); break;
    case 6:
        e = Mk<Obj4E89E4>(o); break;
    case 7:
        e = Mk<Obj4E2FAC>(o); break;
    case 9:
        e = Mk<Obj4E7B44>(o); break;
    case 5:
        e = Mk<Obj4E32D8>(o); break;
    default: return 0;
    }
    e->m254 = kind;
    e->m250 = idx;
    e->SetP(*v);
    e->SetB(*v);
    e->SetA(a);
    e->V3c(DAT_006fc118.m4);
    o->Rs(idx); o->Ad(e);
    return e;
}
