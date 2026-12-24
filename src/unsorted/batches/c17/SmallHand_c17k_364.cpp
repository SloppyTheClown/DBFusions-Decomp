// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct W {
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
    virtual void show(int);
    char p[0x60];
    int grp;
};
struct P {
    char p[0x3f4];
    u32 w, h;
    u32 N() const {
        return w * h;
    }
};
extern "C" int FUN_001258e0(P*, int, int);
extern "C" W* FUN_0013c9dc(P*, u32);
extern "C" W* FUN_0013cc5c(W*, int, int);
extern "C" W* FUN_0013cc0c(W*, int, int, int, void*);
extern "C" void FUN_001257f4(W*, int, int);
extern "C" void FUN_00118ba8(W*);
extern "C" const int DAT_005e32b0[];
extern "C" const int DAT_005e32a8[];
extern "C" void* DAT_006fe9b8;
struct O { char p0[0x18]; W* win; u8 st[4]; int id[2][5][6]; u32 cnt[2][5]; u32 num[2]; P* pg[2];
    int Start(u32 i) { if (win) { st[i] = 1; num[i] = 0; } return 0; }
    void Page(u32 i, int k) {
        if (!win) return; if (k < 0) return;
        win->show(1); st[i] = 0; P* p = pg[i];
        for (u32 j = 0; j < cnt[i][k]; j++) {
            if (id[i][k][j]) {
                for (u32 n = 0; n < p->N(); n++) { W* e = FUN_0013c9dc(p, n); if (num[i] <= n) {
                        int h = DAT_005e32b0[i]; FUN_0013cc0c(FUN_0013cc5c(e, h, e->grp), id[i][k][j], 1, 0, DAT_006fe9b8); FUN_001257f4(e, 0xa, 0);
                        num[i]++; break; } }
            }
        }
        FUN_001257f4(FUN_0013cc5c(win, DAT_005e32a8[i], win->grp), 0xa, 0); cnt[i][k] = 0;
    }
};
static inline int Done2(O* o, u32 i) {
    return FUN_001258e0(o->pg[i], 1, 1);
}

// --- 0x3973AC: refreshes the two list panels: when a page animation has finished, fills the free entries of the panel with the queued item icons, plays their motions and redraws the window
extern "C" void FUN_003973ac(O* o) {
    if (!o->win) return;
    for (u32 i = 0; i < 2; i++) {
        switch (o->st[i]) {
        case 0: { if (!Done2(o, i)) break; o->Start(i); }
        case 1: for (u32 k = 0; k < 5; k++) { if (o->cnt[i][k]) o->Page(i, k); } break;
        }
    }
    if (o->win) FUN_00118ba8(o->win);
}
struct Name {
    int v;
};
extern "C" int FUN_0058ad00(Name* a, Name* b);
struct PartInfo {
    char pad0[0xc];
    Name nc;
    Name n10;
    char pad14[2];
    u8 wholeSet;
};
struct PartEntry {
    PartInfo* info;
    int id;
    int f8;
};
struct Group {
    char pad0[0x4f4];
    PartEntry e[200];
};
struct EditIds {
    int v[15];
};
struct Set3 {
    int a, b, c;
};
struct AvatarEdit;
extern "C" void FUN_00400aa0(AvatarEdit* self, int a, int b);
struct AvatarEdit {
    char pad0[0x404];
    int f404;
    EditIds ids;
    EditIds cur;
    EditIds sel;
    int f4bc;
    int partCount[7];
    char pad4dc[0x4f4 - 0x4dc];
    PartEntry parts[7][200];
    char pad4694[0x3801a - 0x4694];
    Group& Grp(int g) { return *(Group*)((char*)this + g * 0x960); }
    PartEntry* Part(int group, int i) { return (PartEntry*)((char*)&Grp(group) + i * 12 + 0x4f4); }
    bool Find(int g, int s, int d, int k) {
        int i = sel.v[s];
        if (Free(g, i, k)) { cur.v[d] = i; return true; }
        for (i = 0; i < partCount[g]; i++) if (Free(g, i, k)) { cur.v[d] = i; return true; }
        return false;
    }
    int Find2(int g, int s, int k) {
        if (Free(g, sel.v[s], k)) return sel.v[s];
        for (int i = 0; i < partCount[g]; i++) if (Free(g, i, k)) return i;
        return -1;
    }
    PartInfo* Info(int g, int i) { return Part(g, i)->info; }
    bool Samen10(int g, int i, PartInfo* info) { PartInfo* q = Part(g, i)->info; return q && FUN_0058ad00(&q->n10, &info->n10); }
    bool Sam2n10(int g, int i, PartInfo* info) { return Part(g, i)->info && FUN_0058ad00(&Part(g, i)->info->n10, &info->n10); }
    bool Samenc(int g, int i, PartInfo* info) { PartInfo* q = Part(g, i)->info; return q && FUN_0058ad00(&q->nc, &info->nc); }
    bool Sam2nc(int g, int i, PartInfo* info) { return Part(g, i)->info && FUN_0058ad00(&Part(g, i)->info->nc, &info->nc); }
    void Restore(int i) { cur.v[i] = sel.v[i]; }
    void Changed(bool c = false) { f3801a = 1; f3801c = c; }
    bool Whole(int g, int i) { PartInfo* p = Part(g, i)->info; return p && p->wholeSet == 1; }
    PartEntry* PartF(int group, int i) { return &parts[group][i]; }
    bool Free(int g, int i, int k) {  PartEntry* p = PartF(g, i); return p->info && (p->info->wholeSet == 0 || p->info->wholeSet == k); }
    void SetColors(int a, int b, int c) { cur.v[10] = a; cur.v[11] = b; cur.v[12] = c; }
    void SetColors3(const Set3& s) { cur.v[10] = s.a; cur.v[11] = s.b; cur.v[12] = s.c; }
    void Colors0() { cur.v[10] = 0; cur.v[11] = 0; cur.v[12] = 0; }
    void ColorsBack() { for (int i = 10; i < 13; i++) cur.v[i] = sel.v[i]; }
    bool Is1(int m) { return m == 1; }
    bool Is2(int m) { return m == 2; }
    void Reset(int m) { if (m == 1) Colors0(); else if (m == 2) ColorsBack(); }
    void Reset2(int m) { Reset(m); }
    void Tint5(int mode, int prev, bool found, bool reset) { if (mode == 1) { int k = 0; cur.v[10] = k; cur.v[11] = k; if (cur.v[9] != prev && !found && !reset) k = sel.v[12]; cur.v[12] = k; FUN_00400aa0(this, cur.v[8], cur.v[9]); } else if (mode == 2) { ColorsBack(); FUN_00400aa0(this, cur.v[8], cur.v[9]); } }
    void Tint6(int mode, int prev, bool found, bool reset) { switch (mode) { case 2: { ColorsBack(); FUN_00400aa0(this, cur.v[8], cur.v[9]); break; } case 1: { int k = 0; cur.v[10] = k; cur.v[12] = k; if (cur.v[8] != prev && !found && !reset) k = sel.v[11]; cur.v[11] = k; FUN_00400aa0(this, cur.v[8], cur.v[9]); break; } } }
    void Tint5b(int prev, bool reset, bool found, int mode) { if (mode == 1) { int k = 0; cur.v[10] = k; cur.v[11] = k; if (cur.v[9] != prev && !found && !reset) k = sel.v[12]; cur.v[12] = k; FUN_00400aa0(this, cur.v[8], cur.v[9]); } else if (mode == 2) { ColorsBack(); FUN_00400aa0(this, cur.v[8], cur.v[9]); } }
    void Tint6b(int prev, bool reset, bool found, int mode) { switch (mode) { case 2: { ColorsBack(); FUN_00400aa0(this, cur.v[8], cur.v[9]); break; } case 1: { int k = 0; cur.v[10] = k; cur.v[12] = k; if (cur.v[8] != prev && !found && !reset) k = sel.v[11]; cur.v[11] = k; FUN_00400aa0(this, cur.v[8], cur.v[9]); break; } } }
    bool f3801a, f3801b, f3801c;
};
extern "C" void FUN_00400aa0(AvatarEdit* self, int a, int b);
extern "C" void FUN_003fd9c4(AvatarEdit* self, int type, int variant);

// --- 0x401880: avatar editor: choose part `index` for slot `kind`, with the colour reset / linked part rules (mode 1 or 2)
extern "C" void FUN_00401880(AvatarEdit* self, int kind, int index, bool c, int mode)
{
    switch (kind) {
    case 0:
        self->cur.v[0] = index;
        FUN_003fd9c4(self, self->cur.v[0], self->cur.v[1]);
        self->f3801b = 1;
        return;
    case 1:
        self->cur.v[1] = index;
        FUN_003fd9c4(self, self->cur.v[0], self->cur.v[1]);
        self->f3801b = 1;
        return;
    case 2:
        self->cur.v[2] = index;
        self->Changed(c);
        return;
    case 3:
        self->cur.v[5] = index;
        self->Changed(c);
        return;
    case 4:
        self->cur.v[7] = index;
        self->cur.v[8] = index;
        self->cur.v[9] = index;
        self->Reset(mode);
        self->Changed(c);
        return;
    case 5: {
            bool reset = false, found = false; int prev = self->cur.v[9];
            if (self->Whole(5, self->cur.v[8])) {
                int i = self->sel.v[9];
                if (self->Free(6, i, 3)) { reset = true; self->cur.v[9] = i; }
                else for (i = 0; i < self->partCount[6]; i++) if (self->Free(6, i, 3)) { reset = true; self->cur.v[9] = i; break; }
            }
            self->cur.v[8] = index;
            PartInfo* info = self->Part(5, index)->info;
            if (info && info->wholeSet == 1) {
                int i; for (i = 0; i < self->partCount[6]; i++) { if (self->Sam2n10(6, i, info)) { found = true; self->cur.v[9] = i; break; }
                }
            }
            if (mode == 1) { int k = 0; self->cur.v[10] = k; self->cur.v[11] = k; if (self->cur.v[9] != prev) { if (found) k = 0; else if (reset) k = 0; else k = self->sel.v[12]; self->cur.v[12] = k; } FUN_00400aa0(self, self->cur.v[8], self->cur.v[9]); } else if (mode == 2) { self->ColorsBack(); FUN_00400aa0(self, self->cur.v[8], self->cur.v[9]); } self->Changed(c); break;
        }
    case 6: {
            bool reset = false, found = false; int prev = self->cur.v[8];
            if (self->Whole(6, self->cur.v[9])) {
                int i = self->sel.v[8];
                if (self->Free(5, i, 2)) { reset = true; self->cur.v[8] = i; }
                else for (i = 0; i < self->partCount[5]; i++) if (self->Free(5, i, 2)) { reset = true; self->cur.v[8] = i; break; }
            }
            self->cur.v[9] = index;
            PartInfo* info = self->Part(6, index)->info;
            if (info && info->wholeSet == 1) {
                int i; for (i = 0; i < self->partCount[5]; i++) { if (self->Sam2nc(5, i, info)) { found = true; self->cur.v[8] = i; break; }
                }
            }
            if (self->Is1(mode)) { int k = 0; self->cur.v[10] = k; self->cur.v[12] = k; if (self->cur.v[8] != prev) { if (found) k = 0; else if (reset) k = 0; else k = self->sel.v[11]; self->cur.v[11] = k; } FUN_00400aa0(self, self->cur.v[8], self->cur.v[9]); } else if (self->Is2(mode)) { self->ColorsBack(); FUN_00400aa0(self, self->cur.v[8], self->cur.v[9]); } self->Changed(c); return;
        }
    case 7:
        self->cur.v[3] = index;
        self->Changed(c);
        return;
    case 8:
        self->cur.v[13] = index;
        return;
    case 9:
        self->cur.v[10] = index;
        self->cur.v[11] = index;
        self->cur.v[12] = index;
        self->Changed(c);
        return;
    case 10:
        if (!self->Whole(5, self->cur.v[8])) { self->cur.v[11] = index; self->Changed(c); } else { FUN_00401880(self, 9, index, c, mode); } return;
    case 11:
        if (!self->Whole(6, self->cur.v[9])) { self->cur.v[12] = index; self->Changed(c); return; } FUN_00401880(self, 9, index, c, mode); return;
    case 12:
        self->cur.v[4] = index;
        self->Changed(c);
        return;
    case 13:
        self->cur.v[6] = index;
        self->Changed(c);
        return;
    case 14:
        self->cur.v[14] = index;
        self->Changed(c);
        return;
    }
}
struct Ent {
    int key;
    const char* name;
    int x8, xc, x10;
    u8 x14, x15, x16, x17, x18;
};
struct Out {
    char p[0xe0];
    char ne0[0x20];
    char n100[0x20];
    char p120[0x10];
    int x130;
};
struct Sec {
    char p[0x38];
    u8 guard;
    char p39[0x48 - 0x39];
    int k0, k1, k2, k3, k4, k5, k6, k7, k8, k9, k10, k11, k12, k13, k14, k15, k16, k17, k18, k19, k20, k21, k22, k23, k24, k25, k26, k27, k28, k29, k30, k31, k32, k33, k34, k35, k36, k37, k38, k39, k40, k41, k42, k43, k44, k45, k46, k47, k48, k49, k50, k51, k52, k53;
    char p120[0x1c0 - 0x120];
    Ent tbl[54];
};
extern Sec DAT_006fcf14;
extern "C" int __cxa_guard_acquire(void*);
extern "C" void __cxa_guard_release(void*);
extern "C" void FUN_00145e24(char*, const char*, int);
static inline void Cp(char* d, const char* s) {
    FUN_00145e24(d, s, 0x20);
}
#define STK(i, v) t[i].key = v;

// --- 0x44E878: looks an enemy id up in a guarded static table of 54 rows (keys filled in at first use), copies its name and writes the optional outputs
extern "C" int FUN_0044e878(int, int key, Out* o, int* a, int* b, u8* c, u8* d, u8* e, u8* f, u8* g) {
    if (!(DAT_006fcf14.guard & 1) && __cxa_guard_acquire((char*)DAT_006fcf14.tbl - 0x188)) {
        Ent* t = DAT_006fcf14.tbl; __schedule_barrier(); STK(0, DAT_006fcf14.k0) STK(1, DAT_006fcf14.k1) STK(2, DAT_006fcf14.k2) STK(3, DAT_006fcf14.k3) STK(4, DAT_006fcf14.k4) STK(5, DAT_006fcf14.k5) STK(6, DAT_006fcf14.k6) STK(7, DAT_006fcf14.k7) STK(8, DAT_006fcf14.k8) STK(9, DAT_006fcf14.k9) STK(10, DAT_006fcf14.k10) STK(11, DAT_006fcf14.k11) STK(12, DAT_006fcf14.k12) STK(13, DAT_006fcf14.k13) STK(14, DAT_006fcf14.k14) STK(15, DAT_006fcf14.k15) STK(16, DAT_006fcf14.k16) STK(17, DAT_006fcf14.k17) STK(18, DAT_006fcf14.k18) STK(19, DAT_006fcf14.k19) STK(20, DAT_006fcf14.k20) STK(21, DAT_006fcf14.k21) STK(22, DAT_006fcf14.k22) STK(23, DAT_006fcf14.k23) STK(24, DAT_006fcf14.k24) STK(25, DAT_006fcf14.k25) STK(26, DAT_006fcf14.k26) STK(27, DAT_006fcf14.k27) STK(28, DAT_006fcf14.k28) STK(29, DAT_006fcf14.k29) STK(30, DAT_006fcf14.k30) STK(31, DAT_006fcf14.k31) STK(32, DAT_006fcf14.k32) STK(33, DAT_006fcf14.k33) STK(34, DAT_006fcf14.k34) STK(35, DAT_006fcf14.k35) STK(36, DAT_006fcf14.k36) STK(37, DAT_006fcf14.k37) STK(38, DAT_006fcf14.k38) STK(39, DAT_006fcf14.k39) STK(40, DAT_006fcf14.k40) STK(41, DAT_006fcf14.k41) STK(42, DAT_006fcf14.k42) STK(43, DAT_006fcf14.k43) STK(44, DAT_006fcf14.k44) STK(45, DAT_006fcf14.k45) STK(46, DAT_006fcf14.k46) STK(47, DAT_006fcf14.k47) STK(48, DAT_006fcf14.k48) STK(49, DAT_006fcf14.k49) STK(50, DAT_006fcf14.k50) STK(51, DAT_006fcf14.k51) STK(52, DAT_006fcf14.k52) STK(53, DAT_006fcf14.k53)
            __cxa_guard_release((char*)t - 0x188);
    }
    Ent* tb = DAT_006fcf14.tbl; for (u32 i = 0; i < 54; i++) {
        if (tb[i].key == key) {
            Ent* p = &tb[i];
            memcpy(o->ne0, p->name, 0x20);
            if (!(p->x15 || p->x16)) Cp(o->n100, p->name); else FUN_00145e24(o->n100, "enemy", 0x20);
            o->x130 = p->x8;
            if (a) *a = p->xc;
            if (b) *b = p->x10;
            if (c) *c = p->x14;
            if (d) *d = p->x15;
            if (e) *e = p->x16;
            if (f) *f = p->x17;
            if (g) *g = p->x18;
            return 1;
        }
    }
    return 0;
}
typedef signed char s8;
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Xe {
    char p[0x124];
    int x124;
};
struct En {
    char p[0x1a8];
    Xe* x1a8;
};
struct Y {
    char p[0x70];
    int x70, x74, x78, x7c;
};
struct T {
    char p[0x14];
    Y* x14;
    char q[0x50 - 0x18];
    En* x50;
    En* x54;
    char r[0x7e - 0x58];
    bool x7e;
    int x80;
    void Dec() {
        x80--;
    }
    bool Cnt() {
        if (x80) {
            Dec();
            return !x7e;
        }
        return false;
    }
};
struct G {
    char p0[0x72c];
    bool x72c;
    char p1[3];
    u32 x730;
    char p2[0xa11 - 0x734];
    s8 fa11;
    char p3[0xa58 - 0xa12];
    s8 fa58;
    char p4[0xa71 - 0xa59];
    s8 fa71;
    char p5[0xcfc - 0xa72];
    bool xcfc;
    char p6[0xd08 - 0xcfd];
    int xd08;
    T* xd0c;
    bool xd10;
    char p7[0xd18 - 0xd11];
    s8 fd18;
    char p8[0xd30 - 0xd19];
    s8 fd30;
    char p9[0xd41 - 0xd31];
    s8 fd41;
    char pa[0xd6d - 0xd42];
    s8 fd6d;
    char pb[0x1308 - 0xd6e];
    int x1308;
};
struct B0 {
    char p[0x20c];
    u32 x20c;
};
struct S2 {
    int a, b;
};
struct D7 {
    char p[0x48];
    int x48;
};
extern D7* DAT_006fd740;
extern void* DAT_006fcdf4;
extern G* DAT_006fced8;
extern B0* DAT_006fceb0;
extern void* DAT_006fceb8;
extern "C" s8 FUN_0043b324();
extern "C" bool FUN_00466724(void*);
extern "C" En* FUN_00454d68(G*, int);
extern "C" int FUN_00458910(G*, bool, int, int);
extern "C" int FUN_00454ddc(G*);
extern "C" int FUN_00431420(T*, int);
extern "C" int FUN_00430028(T*, S2, int, int, int);
extern "C" void FUN_004366b0(T*);
extern "C" s8 FUN_0043aad4();
extern "C" void FUN_00464180(void*, int, int, int, int);
extern "C" void FUN_00431858(T*, int);
static inline int An(G* o) {
    {
        if ((o->fa11 | (o->fa71 | o->fa58 | (o->fd18 | o->fd30)) | o->fd41 | o->fd6d) != 0) return 1;
        return 0;
    }
}
static inline int Any(G* o, int a) { bool rv = FUN_00458910(o, An(o), a, 0);
    return rv; }
static inline void Stop(T* t) {
    FUN_004366b0(t);
}
static inline void Go2(T* const& t, int const& v) {
    FUN_00431858(t, v);
}
static inline Xe* Gy(G* g, int k) { Xe* x = 0;
    En* e = FUN_00454d68(g, k); if (e) x = e->x1a8; return x; }
static inline Xe* Gx(En* const& e) {
    if (e) return e->x1a8;
    return 0;
}
#define RET return
static inline void Try(const S2& s, T* t) {
    if (FUN_0043b324()) RET;
    if (DAT_006fd740 && FUN_00466724(DAT_006fd740)) RET;
    Y* y = t->x14;
    if (!DAT_006fcdf4) RET;
    G* g0;
    G* g = g0 = DAT_006fced8; if (!g) RET;
    Xe* x = 0;
    En* e = t->x50; if (!e) e = t->x54; do { if (e) x = Gx(e); else if (y->x70) { x = Gy(DAT_006fced8, y->x70); } } while (0); if (x && (x->x124 & 0x1000000) && g->x1308) RET;
    if (Any(g, 0)) RET;
    if (FUN_00454ddc(g) != -1) RET;
    if (!FUN_00431420(t, 0)) RET;
    if (g->x72c && g->x730 >= 100) RET;
    if (g->xcfc && g->xd0c != t) RET;
    if (t->Cnt()) RET;
    if (DAT_006fceb0 && IdR(Id(DAT_006fceb0->x20c)) >= 3) RET;
    int r = FUN_00430028(t, s, 0, 0, Id(IdR(0)));
    int q = 0; if (DAT_006fd740) q = DAT_006fd740->x48 != 0;
    if (r) {
        if (q) { Stop(t);
            RET; }
        if (g->xd08 && !FUN_0043aad4() && !y->x74) RET;
        if (g->xcfc) RET;
        if (!DAT_006fceb8) RET;
        Any(g, 1);
        FUN_00464180(DAT_006fceb8, 0, y->x7c, 0, 0);
        Go2(t, Id(y->x78));
    } else if (g->xcfc && g->xd0c == t) g->xd10 = true;
}
static inline void TrA(const S2& s, T* t) {
    Try(s, t);
}

// --- 0x4342A4: event trigger: checks every "busy" condition, starts event t, then either stops it, or plays its sound and sets its value
extern "C" int FUN_004342a4(T* t__, S2 s) {
    T* t_ = t__; int ret;
    ret = 0;
    TrA(s, t_); return ret; }
struct V3 {
    float x, y, z;
};
extern "C" u8* DAT_006fbeec;
extern "C" void* DAT_006fbd34;
extern "C" u8* DAT_006fbf7c;
extern "C" u8* DAT_006fdc24;
extern "C" void* DAT_006fcb78;
struct Cm4dba {
    u8 p0[0xd4];
    int lengthD4;
};
struct Cs4dba {
    int f0;
    Cm4dba* cur;
    Cm4dba* Cur() {
        return cur;
    }
};
struct Un4dba {
    u8 p0[0x28];
    V3 pos;
    u8 p34[0x3acc];
    Cs4dba cmds;
    Cs4dba* Cmds() {
        return &cmds;
    }
};
struct St4dba {
    u8 p0[0x590];
    int f590;
    int F590();
};
struct O4dba {
    u8 p0[0x18];
    St4dba* st;
    u8 p1c[4];
    u32 state;
    s8 b24;
    u8 p25[0xb];
    u8 b30;
    St4dba* Stage();
    void Set(int s) {
        state = s;
    }
    void Sb(int v) {
        b24 = v;
    }
};
extern "C" void FUN_004de30c(O4dba*);
extern "C" int FUN_004dba74(O4dba*);
extern "C" void FUN_004de318(O4dba*);
extern "C" bool FUN_004ddd34(O4dba*, int);
extern "C" void FUN_004de344(O4dba*);
extern "C" void Nop_Call(void*, int);
extern "C" u32 FUN_004e11e8(St4dba*);
extern "C" void FUN_003b1c84(void*, int);
extern "C" int FUN_004c4038(St4dba*, int);
extern "C" int FUN_00153680(void*, int);
extern "C" void FUN_003f8078(void*, int, int);
extern "C" void FUN_003b1f00(void*);
extern "C" void FUN_003f9360(void*, int);
extern "C" void FUN_004db0ac(O4dba*);
extern "C" bool FUN_004a9678(void*);
extern "C" void FUN_004e1658(St4dba*);
extern "C" void FUN_00497130(void*, int, int);
extern "C" void FUN_004a928c(void*);
extern "C" Un4dba* FUN_004df924(O4dba*, int);
extern "C" int FUN_004c6084(void*);
extern "C" int FUN_004e0108(O4dba*);
extern "C" int FUN_004e11d8(O4dba*);
extern "C" void FUN_004df070(St4dba*, int, int, int, int, int, int, int, u8*);
extern "C" void FUN_0043eee4(void*, int, int);
extern "C" bool FUN_00594318(void*);
extern "C" bool FUN_004db480(O4dba*, bool);
extern "C" void FUN_003de58c(void*, int);
extern "C" void FUN_0039f930(void*);
extern "C" int FUN_00593e30(void*, int);
extern "C" void FUN_00482044(void*, int, int);
extern "C" bool FUN_004e18b4(St4dba*);
extern "C" int FUN_004dbc0c(O4dba*);
extern "C" bool FUN_004dde08(O4dba*, int);
extern "C" bool FUN_004ca5b8(Un4dba*);
extern "C" void FUN_00480d88(void*, V3*, int, int, float, float);
extern "C" bool FUN_004e1860(St4dba*);
extern "C" int FUN_00594174(void*);
extern "C" void FUN_00481d70(void*, int, int);
extern "C" int FUN_004ddf88(O4dba*);
extern "C" bool FUN_00594030(void*);
extern "C" int FUN_004ddf20(O4dba*);
struct I4e27 {
    int x, y, z;
};
struct Cv4e27 {
    int x, y, z;
    Cv4e27(const I4e27& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};
static inline void St1(O4dba* o) {
    FUN_004de318(o);
    if (FUN_004ddd34(o, 0x1e)) {
        FUN_004de344(o);
        Nop_Call(DAT_006fdc24 + 0x1064, 1);
        FUN_003b1c84(DAT_006fdc24 + 0x8850, FUN_004e11e8(o->Stage()));
        for (u32 i = 0; i < FUN_004e11e8(o->Stage()); i++)
        { int x = FUN_00153680(DAT_006fbeec, FUN_004c4038(o->Stage(), i));
            u8* g = DAT_006fdc24 + 0x1064;
            FUN_003f8078(g, x, 0); }
        o->state = 2;
    }
}
static inline void Aim(Un4dba* u) {
    FUN_00480d88(DAT_006fbeec, (V3*)&Cv4e27(*(I4e27*)&u->pos), 0, 1, 0.0f, 0.0f);
}
static inline void St8(O4dba* o) {
    if (FUN_004dde08(o, 1)) {
        Un4dba* u = FUN_004df924(o, 0);
        if (FUN_004ca5b8(u)) Aim(u);
        if (FUN_004e1860(o->Stage()) && !FUN_00594174(DAT_006fbd34)) FUN_00481d70(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 0x19));
        FUN_0043eee4(DAT_006fcb78, 1, 0);
        FUN_0043eee4(DAT_006fcb78, 1, 1);
        o->state = 9;
    }
}
static inline void Fade() { FUN_0043eee4(DAT_006fcb78, 0, 0);
    FUN_0043eee4(DAT_006fcb78, 0, 1); }
static inline void Part0_4dbda8(O4dba* o) {
    FUN_004e1658(o->Stage());
    if (o->b30) FUN_00497130(DAT_006fbd34, 0, -1); else FUN_00497130(DAT_006fbd34, 5, -1);
    FUN_004a928c(DAT_006fbf7c);
    Fade();
}
static inline void Part1_4dbda8() {
    Nop_Call(DAT_006fdc24 + 0x1064, 0);
    FUN_003b1f00(DAT_006fdc24 + 0x8850);
}

// --- 0x4DBDA8: 13-state machine of the 4dba74 family; from 71193 by autoinl (Part0/Part1 inline helpers); needs the folded Nop_Call row
extern "C" void FUN_004dbda8(O4dba* o) {
    FUN_004de30c(o);
    switch (o->state) {
    case 0: FUN_004dba74(o); break;
    case 1: St1(o); break;
    case 2:
        FUN_004de318(o);
        if (FUN_004ddd34(o, 0x3c)) {
            FUN_004de344(o);
            Part1_4dbda8();
            FUN_003f9360(DAT_006fdc24 + 0x1064, 0);
            o->Set(IdR(3));
        }
        break;
    case 3:
        FUN_004de318(o);
        if (FUN_004ddd34(o, 0x1e)) {
            FUN_004de344(o);
            FUN_004db0ac(o);
            o->Set(5);
            if (FUN_004a9678(DAT_006fbf7c)) {
                Part0_4dbda8(o);
            }
        }
        break;
    case 4: {
            Un4dba* u = FUN_004df924(o, 0);
            int c = FUN_004c6084(u->Cmds()->Cur());
            FUN_004df070(o->Stage(), FUN_004e11d8(o), FUN_004e0108(o), o->Stage()->F590(), 1, FUN_004e11e8(o->Stage()), c, 0, 0);
            o->Set(8);
            if (FUN_004a9678(DAT_006fbf7c)) {
                FUN_004e1658(o->Stage());
                FUN_00497130(DAT_006fbd34, 4, -1);
                FUN_004a928c(DAT_006fbf7c);
            }
            Fade();
            break;
        }
    case 5: {
            bool k = !FUN_00594318(DAT_006fbd34);
            if (!FUN_004db480(o, k)) break; if (!k) {
                FUN_003de58c(DAT_006fdc24 + 0x84bc, 0);
                FUN_0039f930(DAT_006fdc24 + 0x8484);
                if (o->b30 == 7) FUN_00482044(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 0x17));
                o->Set(6);
            }
            break;
        }
    case 6:
        if (!FUN_004e18b4(o->Stage())) {
            if (o->b30 == 7) { o->Sb(1);
                o->Set(0); }
            else o->Set(IdR(7));
        }
        break;
    case 7: FUN_004dbc0c(o); break;
    case 8: St8(o); break;
    case 9: if (FUN_004ddf88(o)) o->Set(10); break;
    case 10: if (!FUN_00594030(DAT_006fbeec)) { o->Set(11);
            o->Sb(2); } break;
    case 11: if (FUN_004ddf20(o)) o->Set(12); return;
    case 12: o->Sb(3);
        o->Set(0); break;
    }
}
