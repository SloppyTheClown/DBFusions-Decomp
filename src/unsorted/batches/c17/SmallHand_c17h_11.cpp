// The same link block with a bool for its kind, armcc 5.04 (hand batch c17h)
typedef unsigned int u32;

struct Heap;
void* operator new(u32, Heap*);
struct LinkIds {
    int x, y, z;
    LinkIds() {}
    LinkIds(int a, int b, int c) {
        x = a;
        y = b;
        z = -1;
    }
    void Set(int a, int b, int c) {
        x = a;
        y = b;
        z = c;
    }
};
struct Link {
    bool open;
    LinkIds ids;
    void Open(bool a, const LinkIds& t) {
        open = a;
        ids = t;
    }
    void Open(bool a, int id, int x) { Open(a, LinkIds(x, id, -1)); }
};
struct Scene {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Ready();
};
struct LinkedScene {
    void* vt;
    int linkVt;
    Link link;
};
extern "C" void* FUN_003711a0(void*, Heap*, u32, void*, int);

// Link has the layout of Link373194.
extern "C" void FUN_0036c5e8(Heap* h, LinkedScene* o) {
    if (((Scene*)o)->Ready()) {
        Link* r = &o->link;
        bool k = true;
        r->Open(k, 0, 0);
        FUN_003711a0(operator new(0x2a18, h), h, 0x18cbf136, o, 1);
    }
}

struct LinkWithVt {
    void* vt;
    Link link;
};
extern "C" void FUN_0037a5d8(LinkWithVt* o, bool a, int id, int x) {
    o->link.open = a;
    o->link.ids.Set(x, id, -1);
}
