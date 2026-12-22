// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef void (*Destructor)(void*);
extern char DAT_00100000[];
extern "C" int FUN_003033b8(void* object, Destructor destructor, void* dso);
struct IndexPair {
    int first, second;
    IndexPair() : first(0), second(-1) {
    }
};
struct List {
    volatile int count;
    IndexPair index;
    List() : count(0) {
    }
    List* Init() {
        count = 0;
        index.first = 0;
        index.second = -1;
        return this;
    }
};
struct PairI {
    int first, second;
    PairI* Init() {
        first = 0;
        second = -1;
        return this;
    }
};
struct Ob {
    int pad[18];
    List list;
};
static inline Ob* Make(Ob* p) {
    p->list.count = 0;
    PairI* t = ((PairI*)&p->list.index)->Init();
    return (Ob*)((char*)t - 0x48 - 4);
}
extern Ob DAT_0079be90;
extern "C" void FUN_0050c5b0(void*);

// --- 0x5A3798: static object with the list at +0x48
extern "C" void FUN_005a3798() {
    FUN_003033b8(Make(&DAT_0079be90), FUN_0050c5b0, DAT_00100000);
}
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" u8* FUN_00501ee8(void*);
extern "C" u8* FUN_00501e7c(void*);
extern "C" void FUN_00559aa0(u8*, int);
extern u8* DAT_006fd868;
static inline void* Hd() {
    u8* m = DAT_006fd868;
    return *(void**)(m + *(int*)(m + 0x508) * 24 + 0x430);
}
struct Cm {
    char p[8];
    u8 kind;
    int c;
    u32 h;
    int x14;
};
extern "C" void FUN_003f3494(void*);
extern "C" void FUN_003f2fc4(void*, Cm*, int);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" void FUN_003f2b68(void*, u32, int, int);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
static inline void Start(void* o, Cm* c, const int& f) {
    switch (c->kind) {
    case 0: FUN_003f2fc4(o, c, f);
        break;
    case 1: FUN_003f2948(o, c->x14, 1);
        break;
    case 2: FUN_003f2b68(o, c->h, f, c->c);
        break;
    }
}
struct L {
    u8 a;
    int b, c, d;
    u8 e;
    void Set(const int& z) {
        a = z;
        c = z;
        b = z;
        d = -1;
        e = 1;
    }
};
static inline void P1(void* h) {
    if (FUN_00501ee8(h)[0x51] != 1) FUN_00559aa0(FUN_00501ee8(h), 0xf);
}
static inline void P2(void* h) {
    if (FUN_00501e7c(h)[0x51] != 1) FUN_00559aa0(FUN_00501e7c(h), 0xf);
}
static inline void Fd(void* h) {
    P1(h);
    P2(h);
}
static inline bool Rd(void* h) {
    return FUN_00501ee8(h)[0x50] && FUN_00501e7c(h)[0x50];
}

// --- 0x39BB38: step update: starts the fade out and the leave command
extern "C" void FUN_0039bb38(char* o) {
    FUN_003f3494(o);
    switch (AT(u8, o, 0x88)) {
    case 0xd: if (AT(char*, o, 0x24)[0x784]) {
            AT(L, o, 0x814).Set(0);
            FUN_003f2a54(o, 0xb167ff2c, o, 1);
            AT(u8, o, 0x88) = 0xe;
            return;
        }
        if (AT(char*, o, 0x24)[0x791]) Fd(Hd());
        AT(u8, o, 0x88) = 0xf;
    case 0xf: if (!Rd(Hd())) return;
    case 0x10: Start(o, AT(Cm*, o, 0x24), 1);
        AT(u8, o, 0x88) = 0;
    }
}
struct R {
    int w[0x15];
    void Set(int a, int b, int c) {
        w[4] = a;
        w[0] = b;
        w[6] = c;
    }
    void A(int v) {
        w[4] = v;
    }
    void B(int v) {
        w[0] = v;
    }
    void C(int v) {
        w[6] = v;
    }
};
struct Bl {
    int w[0x48];
};
struct N {
    u8 k;
    char p[3];
    int id;
    char q[0x140-8];
    int f140, f144;
};
struct Q {
    int a, b;
    char v[12];
    int c;
};
extern "C" u8 LoadByte_00(N*);
extern "C" int LoadWord_04(N*);
struct O { char p[0x7c]; u32 first; char q[0x308-0x80]; N** l; int z; u32 n; char r[0x938-0x314]; R s;
    N* Find(int id) { for (u32 i = first; i < n; i++) if (LoadByte_00(l[i]) == 2) { int k = LoadWord_04(l[i]); if (!(k & 0xf0000000) && id == k) return l[i]; } return 0; } };
extern "C" R* FUN_0058f6ac(O*, int);
extern "C" void* FUN_0041ece8();
extern "C" Bl* FUN_0058d1f0(void*, int);
extern "C" Bl* FUN_00420448(void*, int);
extern "C" void FUN_00408a0c(N*, int);
extern "C" void FUN_0040d460(N*);
extern "C" void FUN_0040cb98(N*, void*, int, int);
extern "C" void StoreWord_140(N*, int);
extern "C" void StoreWord_144(N*, int);

// --- 0x425D88: copies a found record into the object, gives it a fixed id, then sets up the two special entries of the list
extern "C" void FUN_00425d88(O* o, Q* q) {
    R* s = &o->s;
    R* r = FUN_0058f6ac(o, q->a);
    *s = *r;
    s->w[0] = 0x70000;
    s->w[6] = 0;
    s->w[4] = 0x7544a626;
    Bl* b = FUN_0058d1f0(FUN_0041ece8(), r->w[4]);
    *FUN_00420448(FUN_0041ece8(), s->w[4]) = *b;
    N* m = o->Find(0x60000);
    StoreWord_140(m, q->c);
    StoreWord_144(m, q->a);
    N* e = o->Find(0x70000);
    FUN_00408a0c(e, q->b);
    FUN_0040d460(e);
    FUN_0040cb98(e, q->v, 3, 0);
}
