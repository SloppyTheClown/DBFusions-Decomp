// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Node;
extern "C" Node* FUN_0013cc5c(Node*, u32, int);
struct Node {
    char p[0x64];
    int group;
    Node* Child(u32 key) {
        return FUN_0013cc5c(this, key, group);
    }
};
struct Big {
    char p[0xf44];
    int icons;
};
struct Context {
    Big* resources;
    int group;
    Node* root;
    void* Icons() {
        return &resources->icons;
    }
    int Group() {
        return group;
    }
};
struct Owner {
    int a;
    Context* context;
    Node* Root() {
        return context->root;
    }
};
struct Fighter;
extern "C" Node* FUN_0013cc5c(Node*, u32, int);
extern "C" Node* FUN_0013c9dc(Node*, u32);
extern "C" void FUN_003eb50c(Node*, Fighter*, void*, int, int);
extern "C" void FUN_003ebc10(Node*, Fighter*, int);
extern "C" void FUN_003eb8c8(Node*, Fighter*, int);
static inline Node* Item2(Node* const& list, u32 i) {
    return FUN_0013c9dc(list, i);
}
static inline Node* Item(Node* list, u32 const i) {
    return FUN_0013c9dc(list, i);
}
static inline Node* ListOf(Owner* const& o) {
    Node* root = o->context->root;
    Node* const& a = FUN_0013cc5c(root, 0xdd95577c, root->group);
    Node* const b = FUN_0013cc5c(a, 0xffb182df, a->group);
    return FUN_0013cc5c(b, 0x82fca16d, b->group);
}
static inline void Tail(Fighter* f, u32 i, Owner* o, int dummy, Node* list) {
    FUN_003eb50c(Item(list, i), f, o->context->Icons(), o->context->Group(), 1);
    Node* item = Item2(list, i); FUN_003ebc10(FUN_0013cc5c(item, 0x2d247941, item->group), f, 0);
    FUN_003eb8c8(Item(list, i), f, 0); }

// --- 0x396BD8: fills entry i of the fighter list: icon, name text and state of the given fighter
extern "C" void FUN_00396bd8(Owner* o, u32 i, Fighter* f) {
    Tail(f, i, o, 0, ListOf(o)); }
typedef unsigned char u8;
typedef unsigned short u16;
struct Ch {
    u8 kind;
    u8 p[0xb];
};
struct Tk {
    u8 a, b, p2[0x22];
    int buf[2];
};
struct Bn {
    u8 p0[2];
    u8 bit, val;
    u8 p4[8];
};
struct Pt {
    Tk* tk;
    Bn* bn;
    u16 cnt, idx;
};
typedef int T1;
typedef int T2;
struct Vl {
    T1 a;
    T2 b;
    int c;
};
struct En {
    int p0[2];
    int ofs;
    int pc[2];
};
struct Hd {
    u8 p0[0x18];
    int ofs;
};
struct Rw {
    u8 p0[0x48];
    int v[16];
};
struct O {
    u32 fl;
    u8 p4[8];
    u32 n;
    u8 p10[0x10];
    Ch ch[8];
    u8 p80[0x58];
    Rw* rows;
    Pt* pt;
    u8 pe0[0x1c];
    int an;
    Hd* hd;
    u8 p104[8];
    O* re;
    u8 p110[4];
    O* next;
    u8 p118[0x14];
    void (*cb)(O*, int);
    int cbv;
};
extern const int DAT_005e59c0[];
extern "C" void FUN_002fef5c(void*, const void*, u32);
extern "C" __softfp void FUN_005120b0(O*, int, u8, T1, T2, void*);
extern "C" __softfp void FUN_00511fc0(O*, int, u8, T1, T2, void*);
extern "C" void FUN_00513970(O*);
static inline void Load(int const const a, void* const& d, int const dummy, u32 const& b, int const idx, O* c, u8 const i) {
    if (c->re) FUN_00511fc0(c->re, idx, i, a, (int)b, d);
    else FUN_002fef5c(d, &c->rows[idx].v[i], DAT_005e59c0[c->ch[i].kind]);
}
static inline bool Any(O* o) {
    O* p = o;
    do {
        if (*(u8*)p & 0x40) return true;
    }
    while ((p = p->next) != 0);
    return false;
}
static inline En* Entries(Hd* const h) {
    return (En*)((u8*)h + h->ofs);
}

// --- 0x512460: when an object of the chain is marked as changed, sends the current animation values of every object on, applies the changes and calls the finish callback
extern "C" void FUN_00512460(O* o) {
    u16 idx; u32 k; Hd* h; Vl* vl; int i; bool found; Bn* b; O* c;
    if (!Any(o)) return;
    O* cur; cur = o;
    do {
        c = cur;
        if (c->an != -1) {
            int an = c->an; h = c->hd; vl = (Vl*)((u8*)h + Entries(h)[an].ofs);
            for (k = 0; k < c->n; k++) {
                idx = c->pt[k].idx; int const cnt = c->pt[k].cnt;
                b = c->pt[k].bn;
                found = false;
                for (i = 0; i < cnt; i++, b++) {
                    Tk* const t = &c->pt[k].tk[i];
                    if (t->b && !t->a) continue;
                    if ((1 << b->bit) & 0xe0) { found = true; continue; }
                    FUN_005120b0(c, idx, b->bit, vl[b->val].a, vl[b->val].b, t->buf);
                }
                if (found) {
                    for (i = 5; i <= 7; i++) {
                        int d[2];
                        int z = 0; Load(z, d, 0, 0, idx, c, i);
                        FUN_005120b0(c, idx, i, 0, 0, d);
                    }
                }
            }
        }
        cur = cur->next;
    } while (cur);
    c = o;
    do { if (*(u8*)c & 0x40) { FUN_00513970(c);
            c->fl &= ~0x40; } c = c->next; } while (c);
    if (o->cb) o->cb(o, o->cbv);
}
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3(const V3& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
    }
};
struct GuardGroup {
    char unknown_00[0x44];
    u8 guard;
};
extern char DAT_00771588[];
extern "C" u32 FUN_0056b2c0(void*);
extern GuardGroup DAT_006fcf14;
extern int DAT_006fcf58;
extern V3 DAT_00742d5c[5];
extern "C" int __cxa_guard_acquire(int*);
extern "C" void __cxa_guard_release(int*);
static inline void Set(float const& b, float const const& c, V3* const& p, float const const& a) {
    p->x = a;
    p->y = b;
    p->z = c;
}
static inline u32 Random() {
    u16 r = FUN_0056b2c0(DAT_00771588);
    return r % 5;
}

// --- 0x44ACBC: returns one of five fixed offsets: the one after the last used index, or a random one when there is none, and remembers the index
extern "C" V3 FUN_0044acbc(void*, int* last) {
    V3* const table = DAT_00742d5c;
    if (!(DAT_006fcf14.guard & 1)) { if (__cxa_guard_acquire(&DAT_006fcf58)) {
            Set(0.0f, 0.0f, &table[0], 0.0f); Set(1.0f, 0.0f, &table[1], 0.0f); Set(0.0f, 1.0f, &table[2], 1.0f); Set(1.0f, 0.0f, &table[3], 1.0f); Set(0.0f, 1.0f, &table[4], 0.0f); __cxa_guard_release(&DAT_006fcf58); } } int i;
    if (!last || *last == -1) { i = Random(); if (!last) goto done; goto store; } int n = *last; n++; if (n >= 5) n = 0; i = n; store: *last = i; done: return table[i]; }
typedef void (*Constructor)();
inline void* operator new(unsigned, void* place) {
    return place;
}
extern "C" void __aeabi_memclr4(void* data, unsigned size);
extern "C" char* __aeabi_vec_ctor_nocookie_nodtor(void* data, Constructor constructor, int size, int count);
extern "C" char* FUN_00516fdc(char* part);
extern "C" void FUN_00117b7c();
extern "C" void FUN_00419f04();
extern "C" void FUN_00419f24();
extern "C" void FUN_0042d208();
extern "C" void FUN_0042d24c();
extern "C" void FUN_0042e680();
static inline int& Word(char* place) {
    return *(int*)place;
}
static inline volatile int& Counter(char* place) {
    return *(volatile int*)place;
}
struct IndexPair {
    int first, second;
    IndexPair() : first(0), second(-1) {}
};
struct List {
    volatile int count;
    IndexPair index;
    List() : count(0) {}
};
struct Obj419F50 {
    int words[11];
    List list;
    Obj419F50();
};
Obj419F50::Obj419F50() {
}
struct Start {
    int value;
    Start() : value(0) {}
};
// --- 0x410ADC: clears the head of a group and constructs its two arrays of parts; returns the group
extern "C" char* FUN_00410adc(char* group) {
    Word(group) = 0;
    group[4] = 0;
    group[5] = 0;
    group[6] = 0;
    group[7] = 0;
    char* part = FUN_00516fdc(FUN_00516fdc(group + 8) + 0x4a4);
    Word(part + 0x2c4) = 0;
    part[0x2c8] = 0;
    part = __aeabi_vec_ctor_nocookie_nodtor(part + 0x3f4, FUN_00117b7c, 0x128, 2);
    part[0x250] = 1;
    part = __aeabi_vec_ctor_nocookie_nodtor(part + 0x37c, FUN_00117b7c, 0x128, 2);
    Counter(part + 0x250) = 0;
    return part - 0xc1c;
}

// --- 0x421B44: constructor of the large working state: stores the owner, clears the fields and constructs the arrays, the group and the empty lists
extern "C" char* FUN_00421b44(char* o, int owner) {
    Word(o) = owner;
    Word(o + 0x64) = 0;
    Word(o + 0x74) = 0;
    Word(o + 0x78) = 0;
    Word(o + 0x7c) = 0;
    Word(o + 0x80) = 0;
    Word(o + 0x84) = 0;
    Word(o + 0x88) = 0;
    Word(o + 0x8c) = 0;
    Word(o + 0x90) = 0;
    Word(o + 0x94) = 0;
    Word(o + 0x98) = 0;
    Word(o + 0x9c) = 0;
    Word(o + 0xa0) = 0;
    Word(o + 0xa4) = 0;
    Word(o + 0xa8) = 0;
    Word(o + 0xac) = 0;
    Word(o + 0xb0) = 0;
    Word(o + 0xb4) = 0;
    Word(o + 0xb8) = 0;
    Word(o + 0xbc) = 0;
    Word(o + 0xc0) = 0;
    Word(o + 0xc4) = 0;
    Word(o + 0xc8) = 0;
    Word(o + 0xcc) = 0;
    Word(o + 0xd0) = 0;
    Word(o + 0xd4) = 0;
    Word(o + 0xd8) = 0;
    Word(o + 0xdc) = 0;
    Word(o + 0xe0) = 0;
    Word(o + 0xe4) = 0;
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0xec, FUN_00419f04, 0x30, 1);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0x34, FUN_00419f04, 0x30, 1);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0x34, FUN_00419f04, 0x30, 1);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0x4c, FUN_0042d24c, 0xa8, 1);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0xac, FUN_0042d24c, 0xa8, 1);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0xac, FUN_0042d24c, 0xa8, 1);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0xac, FUN_0042d24c, 0xa8, 1);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0xec, FUN_0042d208, 0x120, 30);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0x21c0, FUN_00419f24, 0xd8, 30);
    o = __aeabi_vec_ctor_nocookie_nodtor(o + 0x1964, FUN_0042e680, 0x300, 16);
    char* whole = FUN_00410adc(o + 0x3014) - 0x6fc8;
    new (whole + 0x7e38) Start();
    new (whole + 0x7e3c) Obj419F50();
    __aeabi_memclr4(whole + 4, 0x60);
    whole[0xe8] = 0;
    Word(whole + 0x11c) = 0;
    Word(whole + 0x184) = 0;
    Word(whole + 0x150) = 0;
    Word(whole + 0x19c) = 0;
    Word(whole + 0x248) = 0;
    Word(whole + 0x2f4) = 0;
    Word(whole + 0x3a0) = 0;
    Word(whole + 0x44c) = 0;
    Word(whole + 0x450) = 0;
    Word(whole + 0x454) = 0;
    Word(whole + 0x460) = 0;
    Word(whole + 0x464) = 0;
    Word(whole + 0x458) = 0;
    Word(whole + 0x45c) = 0;
    Word(whole + 0x468) = 0;
    Word(whole + 0x46c) = 0;
    Word(whole + 0x470) = 0;
    Word(whole + 0x474) = 0;
    Word(whole + 0x478) = 0;
    Word(whole + 0x47c) = 0;
    Word(whole + 0x480) = 0;
    Word(whole + 0x484) = 0;
    Word(whole + 0x488) = 0;
    Word(whole + 0x48c) = 0;
    Word(whole + 0x3fa0) = 0;
    return whole;
}
typedef signed char s8;
typedef long long s64;
struct File;
extern "C" int FUN_0057a098(u16*, int, int, u32, int);
struct File {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Open(int device, const u16* path, s64 offset, int mode);
    char p4[0x24];
    s8 result;
    char p5[0xb];
    u8 device;
    char p6[3];
    u32 id;
    s8 sub;
    int Start(const u16* path, const int& mode, const s64& offset) {
        int openMode = mode;
        u8 from = device;
        return Open(from, path, offset, openMode);
    }
    int OpenFromStart(const u16* path, const int& mode) {
        int openMode = mode;
        return Start(path, openMode, openMode);
    }
    void WritePath(u16* path) {
        FUN_0057a098(path, 0x2c, device, id, sub);
    }
};
static inline int OpenById(File* f) {
    u16 path[0x2c];
    f->WritePath(path);
    f->OpenFromStart(path, 0);
    return f->result;
}

// --- 0x5785F4: builds the path of the file from its device, id and sub id and opens it at offset 0 with mode 0
extern "C" int FUN_005785f4(File* f) {
    return OpenById(f);
}
template <class T> static inline const T& Ref(const T& x) {
    return x;
}
struct Scene {
    char p[0xa24];
    int request;
    char q[0xd30 - 0xa28];
    bool running;
    int item, step;
    char r[4];
    s8 failed;
    void SetRunning(u8 v) {
        running = v;
    }
    void SetItem(int v) {
        item = v;
    }
    void SetStep(int v) {
        step = v;
    }
};
struct Flags {
    char p[0x84];
    u8 waiting;
    u8 answered;
    char q[0x110 - 0x86];
    u8 closed;
    void SetWaiting(u8 v) {
        waiting = v;
    }
    void SetAnswered(int v) {
        answered = v;
    }
};
struct Party {
    char p[0x915];
    u8 changed;
    void SetChanged(u8 v) {
        changed = v;
    }
};
struct Dialogs {
    char p[0x80];
    char queue[4];
};
struct Field {
    char p[0xc3c];
    u8 resumed;
    void SetResumed(u8 v) {
        resumed = v;
    }
};
extern Party* DAT_006fcdf4;
extern Dialogs* DAT_006fdcac;
extern Field* DAT_006fd724;
extern "C" void FUN_00376254(int);
extern "C" void FUN_00376208();
extern "C" int FUN_0045b860(Scene*, int);
extern "C" void FUN_003a43ac(char*, int, int, u32, u32);
extern "C" void FUN_0045a3e8(Scene*);
extern "C" void FUN_0045cbe4(Scene*, int);
static inline Flags* FlagsOf(Scene* s) {
    return (Flags*)((char*)s + 0x1000);
}
static inline bool Ready(Scene* const s) {
    return FUN_0045b860(s, 1) != 0;
}
static inline void Ask(Dialogs* d, const int item) {
    FUN_003a43ac(d->queue, item, 0xd, Ref(0xc8ae85d4), 0x93e849cf);
}
static inline void Finish(Scene* s, const int& step, const int& none) {
    s->step = step;
    s->SetRunning(Ref(0));
    s->SetItem(0);
    s->failed = none;
    s->request = none;
}
static inline void Update(Scene* s) {
    if (!s->running) return;
    int step = s->step;
    const int& none = 0;
    Flags* flags = FlagsOf(s);
    switch (step) {
    case 0: flags->SetWaiting(0);
        flags->SetAnswered(none);
        FUN_00376254(s->request);
        s->SetStep(1);
        break;
    case 1: if (Ready(s)) {
            flags->SetWaiting(0);
            flags->SetAnswered(none);
            s->SetStep(0x64);
            FUN_00376208();
        } else if (s->failed) {
            s->SetStep(0x2328);
            FUN_00376208();
            s->failed = none;
        }
        break;
    case 0x64: Ask(DAT_006fdcac, s->item);
        s->SetStep(0x65);
        break;
    case 0x65: FUN_0045a3e8(s);
        break;
    case 0x66: FUN_0045cbe4(s, 0);
        break;
    case 0x68: DAT_006fcdf4->SetChanged(1);
        Finish(s, 0x2329, none);
        flags->closed = 1;
        break;
    case 0x2328: DAT_006fd724->SetResumed(1);
        Finish(s, 0, none);
        break;
    case 0x2329: break;
    default: s->SetStep(step + 1);
        break;
    }
}
static inline void Run(Scene* sceneArg) {
    Scene* const& s = sceneArg;
    Update(s);
}

// --- 0x456FA8: scene step handler: waits for the player's answer, opens the item dialog, and ends the scene with or without telling the party or the field
extern "C" void FUN_00456fa8(Scene* s) {
    Run(s);
}
struct Part {
    virtual void a();
    virtual void b();
    virtual void Reset();
    char p04[0x7f0 - 0x5c];
};
struct Progress {
    char p0[0x58];
    Part part;
    int count;
};
struct Quest {
    int x0;
    int flag;
};
struct FlagTable {
    int a, b;
    u8* bits;
};
struct Game {
    char p0[0x55c];
    int table;
};
struct Mailer {
    char p0[0x7f4];
    void* sound;
};
extern Game* DAT_006fd854;
extern Mailer* DAT_006fe08c;
extern "C" FlagTable* FUN_0012abf0(void*, u32, int);
extern "C" u32 FUN_0056aa24(const u8*, u32, u32);
extern "C" void FUN_0056a984(u8*, u32, u32, int);
extern "C" void FUN_0035218c(void*, int);
extern "C" int FUN_003db2cc(Quest*, Part*, int*);
static inline FlagTable* FindTable(u32 key, int mode, void* tables) {
    return FUN_0012abf0(tables, key, mode);
}
static inline FlagTable* FindTable(void* const& tables, u32 key) {
    return FUN_0012abf0(tables, key, 0);
}
static inline u8* BitsToRead() {
    return FindTable(0x1fd80dc8, 0, &DAT_006fd854->table)->bits;
}
static inline u8* BitsToWrite() {
    Game* g = DAT_006fd854;
    return FindTable(&g->table, 0x1fd80dc8)->bits;
}
static inline bool IsSet(const int& flag) {
    return (u8)FUN_0056aa24(BitsToRead(), 1, flag) != 0;
}
static inline void PutFlag(int flag, const int& on) {
    FUN_0056a984(BitsToWrite(), 1, flag, on);
}
static inline void SetFlag(int on, int flag) {
    PutFlag(flag, on);
}
static inline void MarkDone(const Quest* q) {
    int flag = q->flag;
    if (flag) SetFlag(true, flag);
}
static inline int Check(Progress* const& p, Quest* q) {
    Part* part = &p->part;
    part->Reset();
    p->count = 0;
    int flag = q->flag;
    if (!q->flag) return 0;
    if (IsSet(flag)) {
        FUN_0035218c(DAT_006fe08c->sound, 2);
        return 1;
    }
    int result = FUN_003db2cc(q, part, &p->count);
    if (result) MarkDone(q);
    return result;
}

// --- 0x3DB698: checks one quest: resets the reward entry, returns 1 with a sound when its flag is already set, otherwise evaluates the condition and sets the flag when it holds
extern "C" int FUN_003db698(Quest* quest, Progress* p) {
    Quest* q = quest;
    return Check(p, q);
}
extern "C" void __aeabi_memclr(void*, u32);
extern "C" int FUN_0011920c(int slot);
struct Pool {
    u8 unknown_00[3];
    u8 dirty;               // 0x03
    u8 active;              // 0x04
    u8 busy;                // 0x05
    u8 pad_06[2];
    int first, last;        // 0x08
    int unknown_10;
    u32 slotCount;          // 0x14
    u32 blocksPerSlot;      // 0x18
    int unknown_1c;
    int current;            // 0x20
    u32 clearSize;          // 0x24
    u32 blockStride;        // 0x28
    int argument;           // 0x2c
    int unknown_30;
    char* blocks;           // 0x34
    int unknown_38[3];
    int used, pending, done; // 0x44
    int* offsets;           // 0x50
    int* sizes;             // 0x54
    int state;              // 0x58
    int owner;              // 0x5c
    int* heads;             // 0x60
    int* flags;             // 0x64
    int* tails;             // 0x68
};
extern "C" Pool DAT_006fe838;
static inline void SetRange(int* range, const int& first, const int last) {
    range[0] = first;
    range[1] = last;
}
static inline u32 BlockCount(const Pool& pool) {
    return pool.blocksPerSlot * pool.slotCount;
}
static inline void SetAt(const int value, int* const values, const u32& index) {
    values[index] = value;
}
static inline void ResetState(const int owner, const int argument, Pool& pool) {
    pool.owner = owner;
    pool.used = 0;
    pool.current = -1;
    pool.pending = 0;
    pool.done = 0;
    pool.active = 1;
    pool.dirty = 0;
    pool.busy = 0;
    pool.argument = argument;
    pool.state = 0;
    SetRange(&pool.first, 0, -1);
}
static inline void ClearBlocks(Pool& pool) {
    char* block = pool.blocks;
    for (u32 i = 0; i < BlockCount(pool);) {
        __aeabi_memclr(block, pool.clearSize);
        *(int*)block = -1;
        u32 stride = pool.blockStride;
        i++;
        block += stride;
    }
}
static inline void ClearSlot(u32 slot, Pool& pool) {
    pool.heads[slot] = 0;
    pool.flags[slot] = 0;
    pool.tails[slot] = 0;
    pool.offsets[slot] = 0;
    pool.sizes[slot] = 0;
    if (!FUN_0011920c((u8)slot)) SetAt(0xc0000000, pool.flags, slot);
}
static inline bool IsSlot(const Pool& pool, const u32& slot) {
    if (slot >= pool.slotCount) return false;
    return true;
}
static inline void ClearSlots(Pool& pool) {
    for (u32 slot = 0; IsSlot(pool, slot); slot++) ClearSlot(slot, pool);
}

// --- 0x5592C0: resets the pool state (owner, argument, counters), clears every block and marks it unused, then resets the tables of each slot
extern "C" void FUN_005592c0(int owner, int argument) {
    Pool& pool = DAT_006fe838;
    ResetState(owner, argument, pool);
    ClearBlocks(pool);
    ClearSlots(pool);
}
