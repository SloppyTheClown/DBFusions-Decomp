// Cleared members, cached paths, value setters, armcc 5.04 (hand batch c17h)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Vec4b4 {
    float x, y, z;
};
struct Info4b4 {
    u8 b0, b1;
    char p2[2];
    u16 h4;
    char p6[2];
    Vec4b4 a;
    Vec4b4 b;
};
struct Data4b4 {
    char p0[0x50c];
    char* f50c;
    char p510[0x38];
    Info4b4 info;
};
struct Obj4b4 {
    char p0[0x18];
    Data4b4* data;
    char p1c[4];
    short h20;
    u8 b22, b23, b24, b25, b26, b27, b28, b29, b2a;
    char p2b[0xd];
    float f38;
    Vec4b4 a;
    Vec4b4 b;
    short h54;
    char p56[6];
    int f5c;
    u8 b60;
};
extern "C" void* ResourcePtrAt(int offset, char* base);
extern "C" void FUN_004b0c08(Obj4b4* self);
extern "C" void FUN_0051beac(void* p, int v);
extern "C" void FUN_004c2d44(Obj4b4* self) {
    FUN_004b0c08(self);
    Info4b4* info = &self->data->info;
    FUN_0051beac(ResourcePtrAt(0x262c, self->data->f50c), 1);
    u16 hv = info->h4;
    short h = hv;
    self->h20 = h <= 0 ? 0 : h;
    self->b22 = self->data->info.b0;
    self->b23 = 0;
    self->b24 = 0;
    self->b25 = 0;
    self->b26 = 1;
    self->b27 = self->data->info.b1;
    self->f38 = 0.0f;
    self->b29 = 0;
    self->a = info->a;
    self->b = info->b;
    self->b28 = 0;
    self->b2a = 0;
    self->h54 = 0;
    self->f5c = 0;
    self->b60 = 0;
}

extern "C" void FUN_00100914(u16*, const u16*);
extern "C" void FUN_0010302a(u16*, const u16*);
struct PathFlags_57bf28 {
    char p0[6];
    u8 inited;
};
extern "C" PathFlags_57bf28 DAT_00711dc4;
extern "C" u16 DAT_0088557e[];
extern "C" u16 DAT_008855f4[];
extern "C" const u16* DAT_0071ff6c;
extern "C" const u16* FUN_0057b8a4(int sel);
extern "C" const u16* FUN_0057bf28(int sel) {
    if (!DAT_00711dc4.inited) {
        FUN_00100914(DAT_0088557e, FUN_0057b8a4(0));
        FUN_0010302a(DAT_0088557e, (const u16*)L"/");
        FUN_0010302a(DAT_0088557e, DAT_0071ff6c);
        FUN_00100914(DAT_008855f4, FUN_0057b8a4(1));
        FUN_0010302a(DAT_008855f4, (const u16*)L"/");
        FUN_0010302a(DAT_008855f4, DAT_0071ff6c);
        DAT_00711dc4.inited = 1;
    }
    if (sel == 0)
        return DAT_0088557e;
    if (sel == 1)
        return DAT_008855f4;
    return (const u16*)L"";
}

struct Setter3a42d4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void Set(int idx, int v);
};
struct Obj3a42d4 {
    char p0[0x336f0];
    Setter3a42d4 setter;
    Setter3a42d4* Get() { return &setter; }
};
extern "C" void FUN_003a42d4(Obj3a42d4* self, int v0, int v1, int v2, int v3, int v4) {
    self->Get()->Set(0, v0);
    self->Get()->Set(1, v1);
    self->Get()->Set(2, v2);
    self->Get()->Set(3, v3);
    self->Get()->Set(4, v4);
}

struct Node7724 {
    Node7724* next;
    Node7724* prev;
};
struct Obj7724 {
    int p0;
    Node7724 node;
    char pc[0x1d - 0xc];
    u8 b1d;
    char p1e[0x44 - 0x1e];
    u8 b44;
};
struct List7724 {
    int p0;
    char pool4[8];
    Node7724* tail;
    Node7724* head;
};
struct Mgr7724 {
    char p0[0x30];
    List7724 list;
    List7724* List() { return &list; }
};
extern "C" Mgr7724* DAT_006fe81c;
extern "C" void FUN_00156ac8(void*, void*);
static inline void Release7724(Obj7724* o) {
    Mgr7724* m = DAT_006fe81c;
    List7724* l = m->List();
    if (o->b1d == 2) {
        Node7724* n = &o->node;
        if (o->node.next)
            o->node.next->prev = n->prev;
        else
            l->tail = n->prev;
        Node7724* prev = n->prev;
        if (prev)
            prev->next = n->next;
        else
            l->head = n->next;
        FUN_00156ac8(l->pool4, &o->node);
        o->b1d = 1;
    }
}

extern "C" void FUN_0051804c(Obj7724* o) {
    if (o->b44 & 1) {
        o->b44 &= ~1;
        if (!(o->b44 & 2))
            Release7724(o);
    }
}

struct Heap;
extern "C" void* _ZnwjP4Heap(u32 n, Heap* heap);
struct Obj551018;
struct Sub551018 {
    u8 p0[0x5c];
    Obj551018* owner;
    u8 p60[0x22c - 0x60];
};
struct Obj551018 {
    void** vt;
    u8 p4[0x10];
    Heap* heap;
    u8 p18[0x1a8 - 0x18];
    int m1a8;
    void* m1ac;
    Sub551018 sub;
    int m3dc;
};
extern "C" void* DAT_006df7e0[];
extern "C" void* DAT_006dfc6c[];
extern "C" Obj551018* FUN_0053c368(void* mem, Obj551018* src);
extern "C" Sub551018* FUN_005445ac(Sub551018* s, Heap* heap);
extern "C" void* FUN_005526e8(void* p, int n);
static inline Obj551018* Outer551018(Sub551018* s) {
    return (Obj551018*)((u8*)s - 0x1b0);
}

static inline Obj551018* InitFinal551018(Obj551018* o) {
    o->vt = DAT_006dfc6c;
    return o;
}

extern "C" Obj551018* FUN_00551018(Obj551018* src) {
    Obj551018* o = FUN_0053c368(_ZnwjP4Heap(0x3e0, src->heap), src);
    o->vt = DAT_006df7e0;
    o->m1a8 = src->m1a8;
    o->m1ac = 0;
    Sub551018* s = FUN_005445ac(&o->sub, src->heap);
    int m = src->m3dc;
    Obj551018* self = Outer551018(s);
    s->owner = self;
    self->m3dc = m;
    if (src->m1ac != 0)
        self->m1ac = FUN_005526e8(src->m1ac, -1);
    return InitFinal551018(self);
}
