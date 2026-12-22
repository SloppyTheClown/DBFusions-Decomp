// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct E {
    int id;
    u8 k;
};
struct O {
    char p[0x2d78];
    E e[32];
    int n;
};
extern "C" int FUN_0011eb10(int);
extern "C" u8 FUN_0048f06c(int);
extern "C" void FUN_0048f2d4(int, int);
extern "C" void FUN_004f2748(int);

// --- 0x482548: adds an id to the list unless it is already there
extern "C" void FUN_00482548(O* o, int id) {
    for (int i = 0; i < o->n; i++) if (o->e[i].id == id) return;
    o->e[o->n].id = id;
    o->e[o->n].k = 0;
    int u = FUN_0011eb10(id);
    if (u) {
        o->e[o->n].k = FUN_0048f06c(u);
        FUN_0048f2d4(u, 0);
    }
    FUN_004f2748(id);
    o->n++;
}
typedef unsigned int u32;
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
extern "C" Wl* DAT_006fe81c;
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st; char t[0x164 - 0x159]; int x164; char t2[0x260 - 0x168]; V3 b; float x26c, x270, x274; char t3[0x291 - 0x278]; u8 x291;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x != v.x || rot.y != v.y || rot.z != v.z) { rot.x = v.x; __schedule_barrier(); ((I3&)rot).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)rot).z = ((const I3&)v).z; __schedule_barrier(); fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x != v) { rot.x = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
extern "C" void FUN_004f2b04(Ob*, int);
extern "C" void FUN_004e4650(void*);

// --- 0x4E76C4: clears the movement and puts the object back at its stored position
extern "C" void FUN_004e76c4(Ob* o) {
    if (o->x18) FUN_004f2b04(o, 1);
    o->x274 = 0;
    o->x270 = 0;
    o->x26c = 0;
    o->x291 = 0;
    __schedule_barrier();
    const V3& v = o->b;
    o->SetP(v);
    FUN_004e4650(&o->x164);
}

// --- 0x4E8024: clears the movement and puts the object back at its stored position, second class
extern "C" void FUN_004e8024(Ob* o) {
    if (o->x18) FUN_004f2b04(o, 1);
    o->x274 = 0;
    o->x270 = 0;
    o->x26c = 0;
    o->x291 = 0;
    __schedule_barrier();
    const V3& v = o->b;
    o->SetP(v);
    FUN_004e4650(&o->x164);
}
