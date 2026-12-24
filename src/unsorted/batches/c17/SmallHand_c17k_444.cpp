// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <map>
typedef unsigned int u32;
struct Lk {
    virtual void v0();
    virtual void v1();
    virtual void Lock();
    virtual void Unlock();
};
struct Gd {
    Lk* l;
    Gd(Lk* a) : l(a) {
        l->Lock();
    }
    ~Gd() {
        l->Unlock();
    }
};
struct V {
    int v[4];
};
struct Ls : std::binary_function<u32, u32, bool> {
    bool operator()(u32 a, u32 b) const {
        return a < b;
    }
};
typedef std::map<u32, V, Ls> Mp;
extern int DAT_005efd10[];
extern "C" int FUN_0019257c(u32*, int);
extern "C" void FUN_0016042c(int);
extern "C" int* FUN_001c0d58(Mp*, const u32*);
extern "C" void FUN_001c106c(int*, int*);
static inline void Ck(int r) {
    int f = (u32)r >> 31;
    if (f) FUN_0016042c(r);
}
static inline void Get(u32* id) {
    Ck(FUN_0019257c(id, DAT_005efd10[5]));
}
struct O {
    int a[3];
    int ls[6];
    Lk lk;
    char p[0x4c - 0x28];
    Mp m;
};
static inline Mp::iterator Fd(Mp& m, u32 k0) {
    u32 k = k0;
    return m.find(k);
}
static inline bool Mis(Mp& m, u32 k, Mp::iterator& i) {
    i = Fd(m, k);
    return i == m.end();
}

// --- 0x5DCA30: under a lock: looks the id up in a map and returns its value; when missing creates the entry, registers it and returns it
extern "C" int* FUN_005dca30(O* o) { Gd g(&o->lk); u32 id, t; Get(&id); Mp::iterator i; if (Mis(o->m, id, i)) {
        Get(&t); id = t; FUN_001c106c(FUN_001c0d58(&o->m, &id), o->ls);
        Get(&t); id = t; return FUN_001c0d58(&o->m, &id); } return (*i).second.v; }
