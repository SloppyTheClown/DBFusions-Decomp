// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned int u32;
struct Blk {
    u16* tag;
    int size;
};
struct Heap02c { char p0[0x14]; u32 lo; u32 hi; char p1c[4]; int closed;
    bool Has(void* q) { u32 a = (u32)q; return !closed && lo && lo <= a && a <= hi; } };
extern Heap02c* DAT_00773740[32];
inline int Ok(void* q) {
    Blk* b = (Blk*)q - 1;
    u32 t = *b->tag;
    if (t == 0x4444) return 1;
    return 0;
}

// --- 0x56C02C: (5.04, sweep score MATCH; body block follows in b10100)
extern "C" int FUN_0056c02c(void* p) {
    if (p) {
        for (int i = 0; i < 32; i++) {
            Heap02c* h = DAT_00773740[i];
            void* q = p; if (h && h->Has(q)) {
                if (Ok(p)) return 1; break; }
        }
    }
    return 0;
}
namespace std {
    class bad_alloc {
    }
    ;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
extern "C" void FUN_00156ac8(void*, void*);
class Base5169C0 {
public: Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14;
    void* owner_18;
    unsigned char flag_1c, flag_1d;
};
struct O {
    int a;
    int x4;
    int g[4];
    Heap* h;
};
struct Sub559610;
struct Pr {
    int c, d;
};
struct M559610 : Base5169C0 {
    Sub559610* x20;
    M559610(int a) : Base5169C0(0, 0, a), x20(0) {
    }
};
struct Sub559610 : M559610 {
    virtual ~Sub559610();
    Pr r;
    Sub559610(int a, int c, int d) : M559610(a) {
        r.d = d;
        r.c = c;
    }
};

// --- 0x559550: (score 0; levers: heap read as (k = 5, o->h), pointer declared Sub559610* with plain stores in the caller, not a helper, for the first object)
extern "C" Sub559610* FUN_00559550(O* o, int a, int c) {
    int k;
    int on;
    int b = a | 0x100000;
    Heap* h;
    Sub559610* p = new ((k = 5, o->h)) Sub559610(b, c, k);
    p->owner_18 = o;
    FUN_00156ac8(&o->x4, &p->unknown_04);
    on = 1;
    p->flag_1d = on;
    int b2 = a | 0x200000;
    Sub559610* q = new ((k = 2, o->h)) Sub559610(b2, c, k);
    q->owner_18 = o;
    FUN_00156ac8(&o->x4, &q->unknown_04);
    q->flag_1d = on;
    p->x20 = q;
    return p;
}
