// Open or close the link block of a scene, armcc 5.04 (hand batch c17h)
typedef unsigned char u8;
typedef unsigned int u32;

enum LinkKind { LINK_0, LINK_1, LINK_2 };
struct LinkIds {
    int x, y, z;
    LinkIds() {}
    LinkIds(int a, int b, int c) {
        z = c;
        x = a;
        y = b;
    }
};
struct Link {
    int vt;
    LinkKind kind;
    LinkIds ids;
    void Open(LinkKind a, const LinkIds& t) {
        kind = a;
        ids = t;
    }
    void Open(LinkKind a, int id, int x) { Open(a, LinkIds(x, id, -1)); }
};
struct Scene {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Ready();
};
struct LinkedScene {
    int vt;
    Link link;
};
extern "C" void FUN_003f2a54(void*, u32, void*, int);
extern "C" void FUN_003f2b68(void*, u32, int, void*);

// Link has the layout of Link373194.
extern "C" int FUN_0036c658(void* h, LinkedScene* o, int closed) {
    if (((Scene*)o)->Ready()) {
        u32 id = 0x18cbf136;
        if (closed) {
            LinkKind k = LINK_0;
            Link* r = &o->link;
            r->Open(k, 0, 0);
            FUN_003f2a54(h, id, o, 1);
        } else {
            LinkKind k = LINK_1;
            Link* r = &o->link;
            r->Open(k, 0, 0);
            FUN_003f2b68(h, id, 1, o);
        }
        return 1;
    }
    return 0;
}

struct S385 {
    int vt;
    Link link;
    u8 p18[0x768];
    int m780;
    bool b784;
};
struct R385 {
    u8 p[0x180];
    int m180;
    u8 m184[1];
};
struct H385 {
    u8 p0[0x2e4];
    u8 m2e4[0x4b58 - 0x2e4];
    u8 b4b58;
    int m4b5c;
    int m4b60;
};
extern "C" void FUN_003f4580(void*);
extern "C" char* DAT_006fd7e8;
extern "C" R385* FUN_00505650(void*, int);
extern "C" void FUN_00504cb4(void*, void*, int);
extern "C" int FUN_00504fa4(void*, int, void*);
extern "C" void FUN_0038522c(H385* h, u32 id) {
    FUN_003f4580(h);
    if (id == 0x3ff5896c && h->b4b58 == 3 && h->m4b5c) {
        char* g = DAT_006fd7e8;
        R385* r = FUN_00505650(g + 0x4714, h->m4b60);
        FUN_00504cb4(h->m2e4, r->m184, r->m180);
        S385* s = (S385*)(g + 0x2998);
        ((Scene*)s)->v2();
        if (FUN_00504fa4(h->m2e4, h->m4b5c, s)) {
            Link* l = &s->link;
            LinkKind k = LINK_2;
            l->Open(k, 0x7b486264, 0);
            s->m780 = 0;
            s->b784 = true;
            FUN_003f2b68(h, 0x18cbf136, 1, s);
        }
    }
}
