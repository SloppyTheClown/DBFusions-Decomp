// Game functions matched by hand (batch c15j, gs list 28, 2026-12-13, armcc 5.04).
// gs list 28: armcc 5.04 matches (0x3eb8c8, 0x54fde4, 0x3e4344)
typedef unsigned int u32;
typedef unsigned char u8;

struct Layout3fd {
    void (**vtable)(Layout3fd*, int);
    char p4[0x14];
    char name[0x40];   // +0x18
    u32 nameHash;      // +0x58
    char p5c[8];
    int m64;           // +0x64 child group
    int m68;           // +0x68
    int m6c;           // +0x6c
};
extern "C" Layout3fd* FUN_0013cc5c(void* node, u32 hash, int arg);

// --- 0x3eb8c8: set five child panes' values from p's stats (0 when no p)
struct P3eb { char p[8]; int m8; };
extern "C" float FUN_0059463c(P3eb* p, int k);
extern "C" void FUN_003eba4c(Layout3fd* pane, int value, int arg, u32 key);
extern "C" void FUN_003eb8c8(Layout3fd* self, P3eb* p, int arg)
{
    // pane hashes / keys from the retail pool; stat ids 1,2,3,5,6
    Layout3fd* pane;
    pane = FUN_0013cc5c(self, 0x8030a2ff, self->m64);
    FUN_003eba4c(pane, p ? (int)FUN_0059463c(p, 1) : 0, arg, 0x8e395d59);
    pane = FUN_0013cc5c(self, 0x6e818e00, self->m64);
    FUN_003eba4c(pane, p ? (int)FUN_0059463c(p, 2) : 0, arg, 0x737067e7);
    pane = FUN_0013cc5c(self, 0x244ffc3c, self->m64);
    FUN_003eba4c(pane, p ? (int)FUN_0059463c(p, 3) : 0, arg, 0x737067e7);
    pane = FUN_0013cc5c(self, 0x6eb53faf, self->m64);
    FUN_003eba4c(pane, p ? (int)FUN_0059463c(p, 5) : 0, arg, 0x737067e7);
    pane = FUN_0013cc5c(self, 0x8f5f5dfc, self->m64);
    FUN_003eba4c(pane, p ? (int)FUN_0059463c(p, 6) : 0, arg, 0x737067e7);
}

// --- 0x54fde4: copy constructor: copy buffer and clone the three child layouts
struct Callback54f {
    void* func; void* ctx;
    void Set(void* f, void* c) { func = f; ctx = c; }
};
struct Child54f {
    char p0[0x5c];
    void* owner;            // +0x5c
    char p60[4];
    int group;              // +0x64
    char p68[0x1d8 - 0x68];
    Callback54f cb;         // +0x1d8 callback
    char p1e0[0x214 - 0x1e0];
    u8 flags214;            // +0x214
    char p215[0x7b4 - 0x215];
    u8 bits7b4;             // +0x7b4 bit1/bit2: flip flags
};
struct Obj54fde4 {
    void* vtable;
    char p4[0x10];
    int heap;               // +0x14
    char p18[0x218 - 0x18];
    Child54f* m218; Child54f* m21c;
    Child54f* m220; Child54f* m224;
    Child54f* m228; Child54f* m22c;
    int m230;               // +0x230 page count
    int m234;               // +0x234 current page (-1 = none)
    char* m238;             // +0x238 page buffer
};
extern "C" void* DAT_006dfa70[];   // vtable of this class
extern "C" void FUN_0054fbec();     // child callback
extern "C" Obj54fde4* FUN_00545b18(void* mem, const Obj54fde4* src);
extern "C" char* FUN_0011a558(u32 size, int heap);
extern "C" void FUN_002fef5c(void* dst, const void* src, u32 n);  // memcpy
extern "C" Child54f* FUN_005526e8(Child54f* src, int heap);
extern "C" Child54f* FUN_0054cd88(Child54f* n, int kind, int group);
extern "C" void FUN_00156410(Child54f* n, char* page, int flipX, int flipY, long long one);

static inline Obj54fde4* Init54f(Obj54fde4* o)
{
    o->vtable = DAT_006dfa70;
    o->m218 = 0; o->m21c = 0;
    o->m220 = 0; o->m224 = 0;
    o->m228 = 0; o->m22c = 0;
    return o;
}
extern "C" Obj54fde4* FUN_0054fde4(void* mem, const Obj54fde4* src)
{
    Obj54fde4* o = Init54f(FUN_00545b18(mem, src));
    int pages = src->m230;
    o->m230 = pages;
    o->m234 = src->m234;
    o->m238 = 0;
    if (src->m238) {
        u32 n = pages << 9;   // 0x200 bytes per page
        o->m238 = FUN_0011a558(n << 1, o->heap);
        FUN_002fef5c(o->m238, src->m238, n);
    }
    if (src->m218) {
        Child54f* c = FUN_005526e8(src->m218, -1);
        o->m218 = c;
        c->owner = o;
        Child54f* d = FUN_0054cd88(c, 1, c->group);
        o->m21c = d;
        d->cb.Set((void*)FUN_0054fbec, o);
        o->m21c->flags214 |= 0x80;
    }
    if (src->m220) {
        Child54f* c = FUN_005526e8(src->m220, -1);
        o->m220 = c;
        c->owner = o;
        Child54f* d = FUN_0054cd88(c, 1, c->group);
        o->m224 = d;
        d->cb.Set((void*)FUN_0054fbec, o);
        o->m224->flags214 |= 0x80;
    }
    if (src->m228) {
        Child54f* l = FUN_005526e8(src->m228, -1);
        o->m228 = l;
        l->owner = o;
        Child54f* c = FUN_0054cd88(l, 12, l->group);
        o->m22c = c;
        if (c && o->m234 != -1) {
            char* page = o->m238 + (o->m234 << 10);   // 0x400 bytes per page entry
            FUN_00156410(c, page, (c->bits7b4 >> 1) & 1, (c->bits7b4 >> 2) & 1, 1);
        }
    }
    return o;
}

// --- 0x3e4344: set up the two bound panes of the screen and show the selected slot's value
struct Bind3e4 { int m0; void* pane; };   // pane binder, 8 bytes
struct Slot3e4 { u8 valid; char p1[3]; int value; char p8[8]; };   // 16-byte save slot entry
struct Save3e4 {
    char p0[0x26b0];
    Slot3e4 slots[2];   // +0x26b0
    char p26d0[0x27c0 - 0x26d0];
    u8 useSecond;       // +0x27c0 selects slots[1]
};
struct Scr3e4 {
    char p0[0x88];
    void* table;        // +0x88
    char p8c[0x52b0 - 0x8c];
    Bind3e4 bindA;      // +0x52b0
    Bind3e4 bindB;      // +0x52b8
};
extern "C" Save3e4* DAT_006fd7e8;   // current save data
extern "C" char DAT_005e39c8[];
extern "C" void FUN_00380464(Scr3e4* s);
extern "C" void* FUN_003f2f10(Scr3e4* s, u32 hash);
extern "C" void FUN_003ea7f8(Bind3e4* b, void* data, int a, int c);
extern "C" void FUN_003dfea4(Bind3e4* b, u32 hash);
extern "C" void FUN_003dfee8(Bind3e4* b, u32 hash);
extern "C" void FUN_003dff2c(Bind3e4* b, void* entry);
extern "C" void* FUN_00590348(void* table, int key);
extern "C" void FUN_003e4150(Scr3e4* s);
extern "C" void FUN_003e4344(Scr3e4* s)
{
    FUN_00380464(s);
    // pane name hashes from the retail pool
    Bind3e4* b = &s->bindA;
    b->pane = FUN_003f2f10(s, 0x2cfdcf90);
    FUN_003ea7f8(b, DAT_005e39c8, 4, 0);
    b = &s->bindB;
    b->pane = FUN_003f2f10(s, 0x895f72a4);
    FUN_003dfea4(b, 0x6dc79994);
    FUN_003dfee8(b, 0xbb71b322);
    Save3e4* save = DAT_006fd7e8;
    int key = 0;
    Slot3e4* slot = &save->slots[save->useSecond != 0];
    if (slot->valid) key = slot->value;
    FUN_003dff2c(b, FUN_00590348(s->table, key));
    FUN_003e4150(s);
}
