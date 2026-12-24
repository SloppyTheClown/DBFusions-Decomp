// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Dat {
    int x0;
    struct B {
        u32 a : 12;
        u32 r : 20;
    }
    ;
    B x4;
    u32 x8;
    char bc;
    u8 bd;
    u8 be[6];
    bool Has(u32 i) const {
        return (x8 & (1 << i)) != 0;
    }
    bool Ser(u32 i) const {
        return (*(u32*)&x4 & (1 << i)) != 0;
    }
    bool Hb(int i) const {
        return x8 & (1 << i);
    }
    u32 Hc(u32 i) const {
        return x8 & (1 << i);
    }
    u32 Bits() const {
        return x8;
    }
    int Hd(int i) const {
        return Bits() & (1 << i);
    }
    int Cnt() const {
        int c = 0;
        if (x4.a) c++;
        for (u32 i = 0; i < 6; i++) if (Has(i)) c++;
        return c;
    }
};
struct Te {
    int id;
    const int* list;
    u32 n;
};
struct Nd;
extern "C" Nd* FUN_0054cd88(void*, u32, int);
struct Nd {
    char p[0x64];
    int x64;
    Nd* Sb(int k) {
        return FUN_0054cd88(this, k, x64);
    }
};
struct Pane {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void Show(int);
};
struct Grp {
    char p[0x3f4];
    u32 w, h;
};
struct O {
    char p[0x24];
    Dat* x24;
    char p1[0x60];
    Dat* x88;
    bool Fl(u32 i) const {
        return x88->Bits() & (1 << i);
    }
    u32 Fm(u32 i) const {
        return x88->x8 & (1 << i);
    }
};
extern const int DAT_005e3d60[];
extern const Te DAT_005e3d90[];
extern int DAT_006fe9b8;
extern "C" void* FUN_003f2f10(O*, int);
extern "C" void FUN_003eb5f8(void*, int, int, int, int, int);
extern "C" Grp* FUN_0013cc54(void*, u32, int);
extern "C" void FUN_003ea0e0(void*, Grp*, int, int);
extern "C" Nd* FUN_0054cd88(void*, u32, int);
extern "C" void FUN_0013cc0c(Nd*, int, int, int, int);
extern "C" u32 FUN_0056b370(u32);
extern "C" void FUN_0054f3e4(Nd*, u32);
extern "C" void FUN_0054f5a0(Nd*, int, int, int);
extern "C" void FUN_0054f9e0(Nd*, int);
extern "C" Pane* FUN_0013c9dc(Grp*, u32);
static inline void Tit(Nd*& n, int id) {
    FUN_0013cc0c(FUN_0054cd88(n, 0xc, n->x64), id, 1, 0, DAT_006fe9b8);
}

// --- 0x3F52D4: opens the filter list pane: one row for the 12-bit series set, one for each set bit of the six category bits, hides the unused rows
extern "C" void FUN_003f52d4(O* o) {
    FUN_003eb5f8(FUN_003f2f10(o, 0x895f72a4), 0, 0, 0, 0, 1);
    o->x88 = o->x24;
    Grp* g = FUN_0013cc54(FUN_003f2f10(o, 0x895f72a4), 0x6cf2c041, -1);
    int c = o->x88->Cnt();
    FUN_003ea0e0(FUN_003f2f10(o, 0x895f72a4), g, 1, c);
    u32 idx = 0;
    if (o->x88->x4.a) {
        Nd* n = FUN_0054cd88(g, 0x12, 0);
        Tit(n, 0x72e88428);
        FUN_0054f3e4(n, FUN_0056b370(o->x88->x4.a));
        int k = 0, sel = 0;
        for (u32 i = 0; i < 12; i++) {
            if (o->x88->Ser(i)) { FUN_0054f5a0(n, k, DAT_005e3d60[i], DAT_006fe9b8); if (o->x88->bd == i) sel = k; k++; }
        }
        FUN_0054f9e0(n, sel);
        idx++;
    }
    for (u32 i = 0; i < 6; i++) {
        if (o->x88->Bits() & (1 << i)) {
            Nd* n = FUN_0054cd88(g, 0x12, idx);
            const Te* e = &DAT_005e3d90[i];
            { Nd* m = n; FUN_0013cc0c(FUN_0054cd88(m, 0xc, m->x64), e->id, 1, 0, DAT_006fe9b8); }
            FUN_0054f3e4(n, e->n);
            for (u32 j = 0; j < e->n; j++) FUN_0054f5a0(n, j, e->list[j], DAT_006fe9b8);
            FUN_0054f9e0(n, o->x88->be[i]);
            idx++;
        }
    }
    for (; idx < g->w * g->h; idx++) FUN_0013c9dc(g, idx)->Show(0);
}
