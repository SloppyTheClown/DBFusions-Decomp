// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <new>
typedef unsigned int u32;
typedef unsigned char u8;
struct Vec {
    float x, y, z;
    Vec(const Vec& o) : x(o.x), y(o.y), z(o.z) {
    }
};
struct Unit {
    u8 active;
    char p[11];
    int id;
    char q[0x24];
    Vec pos;
    char r[0x24];
    float radius;
    u8 f68, hidden, dead;
};
struct Self {
    char p[0x28];
    Vec pos;
};
struct Hit {
    int found;
    u32 index;
};
struct Owner {
    char p[0x44];
    Unit* units[0x6c];
    u32 count;
    char q[0x2c];
    Hit hit;
};
extern void* DAT_006fcdf4;
extern "C" int FUN_0046d8a8(void*, int);
static inline float Length(float x, float y, float z) {
    return __sqrtf(x * x + y * y + z * z);
}
static inline float Distance(const Vec& from, const Vec& to) {
    float x = from.x;
    x = to.x - x;
    float y = to.y;
    y = y - from.y;
    float z = to.z;
    z = z - from.z;
    return Length(x, y, z);
}
static inline void Search(Owner* const o, Self* self) {
    for (u32 i = 0; i < o->count; i++) {
        if (!o->units[i]->active || !FUN_0046d8a8(DAT_006fcdf4, o->units[i]->id)) continue;
        if (o->units[i]->hidden || o->units[i]->dead) continue;
        float distance = Distance(self->pos, Vec(o->units[i]->pos));
        if (o->units[i]->radius > distance) {
            if (!o->hit.found) {
                o->hit.found = 1;
                o->hit.index = i;
            }
            return;
        }
        if (o->hit.index == i && o->hit.found) o->hit.index = -1;
    }
}
static inline void Update(Owner* o, Self* self) {
    Search(o, self);
}

// --- 0x4455F0: finds the first active visible unit whose radius reaches the owner, records it, and clears the record when that unit is out of reach
extern "C" void FUN_004455f0(Owner* ownerArg, Self* self) {
    Owner* owner = ownerArg;
    Update(owner, self);
}
template <class T> struct Box {
    T v;
};
struct Records;
struct Flags;
struct Manager;
extern "C" Manager* FUN_00422ef0();
extern "C" int FUN_00591560(Flags*, u32);
extern "C" int FUN_00590e2c(Records*);
extern "C" Flags* LoadWord_c30(Manager*);
extern "C" Records* LoadWord_c2c(Manager*);
struct Item {
    u8 on;
    char p1[3];
    u32 id;
    int p8;
    int locked;
};
static inline bool Special(const u32& id) {
    Box<u32> kind;
    kind.v = id & 0xf0ffffff;
    if (kind.v == 1 || kind.v == 0x60000) return true;
    return false;
}
static inline u32 KeyOf(const u32 id) {
    return id & 0xffffff;
}
static inline bool Blocked(const u32& id, const Item* const item) {
    if (!Special(id)) {
        if (item->locked) return true;
    } else if (Special(id)) return true;
    return false;
}
static inline int Test(Manager* const& m, const u32& key) {
    if (key != 0x30000) return FUN_00591560(LoadWord_c30(m), key);
    return FUN_00590e2c(LoadWord_c2c(m));
}

// --- 0x590D98: tells whether an unlocked item with a normal id is set, asking the records for one special key and the flags for all others
extern "C" int FUN_00590d98(Item* item) {
    Manager* const m = FUN_00422ef0();
    Box<u32> id;
    id.v = item->id;
    if (Blocked(id.v, item)) return 0;
    u32 key = KeyOf(id.v);
    if (key == 0x400001) return 0;
    Box<int> result;
    result.v = item->on;
    if (result.v) result.v = Test(m, key);
    return result.v;
}
typedef unsigned short u16;
typedef signed char s8;
typedef long long s64;
struct File;
extern "C" int FUN_0057a098(u16*, int, int, u32, int);
extern "C" int FUN_005714bc(File*, int, const u16*, s64, int);
struct File {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    char p4[0x24];
    s8 result;
    char p5[0xb];
    u8 device;
    char p6[3];
    u32 id;
    s8 sub;
    int Start(const u16* path, s64 offset, int mode) {
        u8 from = device;
        int openMode = mode;
        s64 at = offset;
        return FUN_005714bc(this, from, path, at, openMode);
    }
    int OpenFromStart(const u16* path, const int& mode) {
        return Start(path, 0, mode);
    }
    void WritePath(u16* path) {
        FUN_0057a098(path, 0x2c, device, id, sub);
    }
};

// --- 0x578ECC: builds the path of the file from its device, id and sub id and opens it with the class's own open function
extern "C" int FUN_00578ecc(File* fileArg) {
    File* f = fileArg;
    u16 path[0x2c];
    f->WritePath(path);
    f->OpenFromStart(&path[0], 0);
    return f->result;
}
class Heap;
void* operator new(size_t size, Heap* heap) throw(std::bad_alloc);
class Base5169C0 {
public: Base5169C0(int id, const char* name, int flags);
    virtual ~Base5169C0();
    int prev, next, c, id, one;
    void* owner;
    u8 f1c, f1d;
};
struct Rate {
    float x, y;
    Rate& operator=(const Rate& o) {
        float a = o.x, b = o.y;
        x = a;
        y = b;
        return *this;
    }
};
struct RateTable {
    Rate e[0x5d];
};
class RewardManager;
template <class T> static inline const T& IdR(const T& v) {
    return v;
}
extern Heap* DAT_006fecdc;
extern const RateTable DAT_005e2b24;
class RewardManager : public Base5169C0 {
public:
    Heap* heap; void (*callback)(void*); int f28; u8 f2c; int f30, f34, f38; Rate rates[0x5d]; u8 f324, f325; u8 flags[0xa0]; u8 f3c6;
    RewardManager(Heap* h);
    virtual ~RewardManager();
    void SetHeap(Heap* h) { heap = h; }
    void InitRates() { RateTable t = DAT_005e2b24; int i = 0; const Rate* s = t.e; for (int n = 0x5d; n; n--, s++, i++) SetRate(i, *s); }
    void SetRate(int i, const Rate& r) { rates[i] = r; }
};
RewardManager::RewardManager(Heap* h) : Base5169C0(IdR(2), IdR((const char*)"RewardManager"), 0) {
    callback = 0; f28 = 0; f2c = 0; f30 = 0; SetHeap(h); f34 = 0; f38 = 0; f324 = 0; f325 = 0; f3c6 = 0;
    memset(flags, 0, sizeof(flags));
    if (!heap) heap = DAT_006fecdc;
    InitRates();
}
struct N {
    char p[0x64];
    int x64;
};
struct Cx {
    char* a;
    int b;
    N* n;
    void* Q() {
        return a + 0xf44;
    }
    int H() {
        return b;
    }
};
struct O {
    int a;
    Cx* s;
};
extern "C" N* FUN_0013cc5c(N*, u32, int);
extern "C" int FUN_00552e38(N*, int);
extern "C" void FUN_0054c890(N*, int, int);
extern "C" void FUN_001257f4(N*, int, int);
extern "C" void FUN_003eb50c(N*, int, void*, int, int);
extern "C" void FUN_003ebc10(N*, int, int);
extern "C" void FUN_003eb8c8(N*, int, int);

// --- 0x39076C: fills a list row: looks up its child nodes, sets the row number and shows the entry's picture and text
extern "C" void FUN_0039076c(O* o, int h, int k) {
    N* n  = FUN_0013cc5c(o->s->n, 0xec3971be, h);
    int r = FUN_00552e38(FUN_0013cc5c(n, 0xc78504b8, h), 1);
    FUN_0054c890(FUN_0013cc5c(n, 0x58ade57e, n->x64), r + 1, 0);
    FUN_001257f4(n, 0xa, 0);
    N* q  = FUN_0013cc5c(n, 0x2d247941, n->x64);
    FUN_003eb50c(n, k, o->s->Q(), o->s->H(), 1);
    FUN_003ebc10(q, k, 0);
    FUN_003eb8c8(n, k, 0);
}
typedef unsigned long long u64;
struct V2 {
    float x, y;
    V2& operator=(const V2& v) {
        *(u64*)this = *(const u64*)&v;
        return *this;
    }
};
struct E {
    V2 p;
    float r;
    void* o;
};
static inline void Copy(V2* d, const V2* s) {
    *d = *s;
}
struct G { char q[0x224]; E e[0x20]; u32 n; bool Has(void* const& o) const { if (!o) return false; for (u32 i = 0; i < n; i++) if (e[i].o == o) return true; return false; }
    void Add(const V2* p_, float r, void* o) { E* t = &e[n]; const V2* p = p_; Copy(&t->p, p); t->r = r; t->o = o; n++; } };
static inline void Put(float r, void* o, const V2* p, G* g) {
    if (!g->Has(o)) {
        g->Add(p, r, o);
    }
}

// --- 0x49109C: adds a target (position, radius, owner) to the list unless that owner is already in it
extern "C" void FUN_0049109c(G* g, const V2* p, void* o, float r) {
    Put(r, o, p, g);
}
