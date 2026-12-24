// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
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
    char p[0x20];
    Nd* h;
    Nd* t;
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
    void Rem(Nd* n) {
        if (n->a) n->a->b = n->b;
        else h = n->b;
        if (n->b) n->b->a = n->a;
        else t = n->a;
    }
};
extern "C" Wl* DAT_006fe81c;
struct V3 {
    float x, y, z;
};
struct V3z {
    float x, y, z;
    void Zero() {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    V3z() {
        Zero();
    }
};
struct Tr55F25C;
typedef void (Tr55F25C::*Fn)();
struct Tr55F25C { char p[0x18]; V3 pos; char q[0x54 - 0x24]; char m54[0x30]; char m84[0x30]; void* b4; void* b8; u8 pbc; u8 mode; u8 pbe[2]; Fn fn; char r[4]; u32 fl; void FUN();
    void Mode() { if (mode == 2) { mode = 3; fn = &Tr55F25C::FUN; b4 = m84; b8 = m84; } }
    void Set(float v) { float w = v; if (pos.x != w || pos.y != w || pos.z != w) { pos.x = v; pos.y = v; pos.z = v; fl |= 0x1c0; Mode(); } } };
class Base4E53A0 { public: Base4E53A0(int, int, int); virtual ~Base4E53A0(); char a[0x24]; Tr55F25C tr; char b[0x124 - 0xf8]; Nd nd; char c[0x158 - 0x12c]; u8 st; char d[0x258 - 0x159]; float r; int x25c; char e[0x278 - 0x260]; float x278; char f[0x292 - 0x27c]; u8 b292, b293, b294; char g[0x12ec - 0x298];
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&nd); st |= 4; } } void SetP(float v) { x278 = v; tr.Set(v); if (tr.fl & 0x1c0) Mark(); }
    void Attack(float radius, int power, u8 a, u8 b, u8 c) { r = radius; x25c = power; b292 = a; b294 = b; b293 = c; } void Rad(float v) { r = v; } void X5c(int v) { x25c = v; } void S2(u8 v) { b292 = v; } void S3(u8 v) { b293 = v; } void S4(u8 v) { b294 = v; } };
struct Sv {
    V3z v;
    u8 b;
    void Sb(int x) {
        b = x;
    }
    Sv() {
        Sb(0);
    }
    void Clr() {
        v.Zero();
        Sb(0);
    }
};
class X4eaffc : public Base4E53A0 {
public: int x12ec;
    int x12f0;
    int x12f4;
    float x12f8;
    Sv s;
    X4eaffc(int, int, int);
    virtual ~X4eaffc();
    void Three(int a, int b, float c) {
        x12ec = a;
        x12f8 = c;
        x12f4 = b;
    }
};
X4eaffc::X4eaffc(int a, int b, int c) : Base4E53A0(a, 0, c) {
    SetP(1.0f);
    X4eaffc* o = this;
    o->r = 15.0f;
    o->x25c = 999;
    o->S2(0);
    o->S4(1);
    o->S3(1);
    Three(3, 100, 0.5f);
    s.Clr();
}
struct Rng;
extern Rng DAT_00743c40;
extern "C" u32 FUN_005024a8(Rng*, const char*, const char*, int);
extern "C" int FUN_00592e1c(void*, int);
extern "C" bool FUN_004b8764(void*);
extern const char DAT_005e0bcc[];
struct O {
    char p[0x25e8];
    void* x25e8;
    char q[0x3bc0 - 0x25ec];
    u8 b3bc0;
};
static inline Rng* Rg() {
    return &DAT_00743c40;
}
#define RF "Z:\\DOF\\program\\src\\battle\\bmstate\\BattlePhaseActionBattle.cpp"
#define RND(l) FUN_005024a8(Rg(), RF, DAT_005e0bcc, l)
static inline bool B1(int v) {
    return v != 0;
}
static inline u8 Flag(O* o) {
    const u32& at = 0x3bc0;
    return *(u8*)(at + (u32)o);
}
static inline void* Part(O* o) {
    const u32& at = 0x25e8;
    return *(void**)(at + (u32)o);
}

// --- 0x4D5E8C: picks the motion id of a bishibashi attack: fixed pairs or random numbers, depending on the state of the fighter
extern "C" int FUN_004d5e8c(void*, O* o) {
    u32 r = RND(0x270);
    if (B1(FUN_00592e1c(o, 1))) return (r & 2) ? 0x48 : 0x49;
    if (Flag(o)) {
        int k = (r & 2) ? 0x48 : 0x49;
        if (r & 1) k = (r & 4) ? 0x5d : 0x5e;
        return k;
    }
    if (FUN_004b8764(Part(o))) {
        int k = (r & 2) ? 0xfd : 0xfe;
        if (r & 1) k = RND(0x27c) % 5 + 0x5d;
        return k;
    }
    int k = RND(0x27f) % 3 + 0x48;
    if (r & 1) return k;
    return RND(0x281) % 5 + 0x5d;
}
struct Skill {
    int unknown_00;
    int key;
    int unknown_08;
    int state;
    int unknown_10[2];
    int kindA, valueA, unknown_20, kindB, valueB;
    int unknown_2c[7];
};
extern void* DAT_006fcdf4;
extern "C" int FUN_0017fe00(void*, int);
struct Owner {
    char p[0x40];
    u32 count;
    char q[0x1c4];
    Skill* skills;
};
static inline int Has(int value) {
    return FUN_0017fe00(DAT_006fcdf4, value);
}
static inline int IsKind(int const kind) {
    return kind == 0x18 || kind == 0x19;
}
static inline Skill* Find(Owner* o, int key, const u32& n, const int& first) {
    for (u32 i = first; n > i; i++) {
        if (o->skills[i].key == key) return &o->skills[i];
    }
    return 0;
}
static inline int Body_44595c(Owner* const& o, int key) {
    int result; result = 0; u32 const n = o->count;
    Skill* s = Find(o, key, n, 0);
    if (!s || s->state == 0 || s->state == 0x1a) return result;
    result = 1;
    if (IsKind(s->kindA)) result = Has(s->valueA);
    if ((result && s->kindB == 0x18) || s->kindB == 0x19) return Has(s->valueB); return result;  }

// --- 0x44595C: looks up a skill by its key and reports whether the conditions stored with it hold
extern "C" int FUN_0044595c(Owner* o, int key) {
    return Body_44595c(o, key);
}
struct Table {
    u32 rows;
    int key[5];
    u32 count[5];
    float value[5][12];
};
struct Value {
    float v;
};
static inline void Append(const int bits, u32& column, Table* t) {
    ((int*)t->value[t->rows])[column++] = bits;
}
static inline void AddRow(Table* t, int key, u32 count, const float* values) {
    t->key[t->rows] = key;
    t->count[t->rows] = count;
    if (count) {
        u32 column = 0;
        u32 done = count % 12;
        for (u32 i = 0; i < done; i++) {
            Value value; value.v = *values++; t->value[t->rows][column++] = value.v;
        }
        for (; done < count; done += 12) {
            Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t);
            Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t);
            Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t); Append(*(const int*)values++, column, t);
        }
    }
    t->rows++;
}

// --- 0x3B3C00: adds one row to the table: stores the key and the number of values, then copies the values
extern "C" void FUN_003b3c00(Table* t, int key, u32 count, const float* values) {
    AddRow(t, key, count, values);
}
