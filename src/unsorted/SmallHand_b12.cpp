// Small game functions matched by hand (hand batch b12, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x38AD5C ---

extern "C" void* FUN_004f562c();  // sound manager instance
extern "C" void FUN_004f5348(void* snd, int id, int a2, float a, float b);

// --- 0x38AD5C --- play sound id at volume 1.0
extern "C" void FUN_0038ad5c(void* self, int id) {
    FUN_004f5348(FUN_004f562c(), id, 0, 1.0f, 1.0f);
}

// --- 0x39FC10 ---
struct G39fc10 { char p[0x16c]; int m16c; };

struct O39fc10 { char p[0x1c]; int m1c; };

extern "C" G39fc10* DAT_006fe914;

extern "C" int FUN_0053bbd4(G39fc10* g);

extern "C" int FUN_0039fc10(O39fc10* o) {
    G39fc10* g = DAT_006fe914;
    if (FUN_0053bbd4(g) == o->m1c) return g->m16c;
    return 0;
}

// --- 0x3C2BEC ---

typedef unsigned int u32;

// --- 0x3C2BEC ---
struct C3c2bec { char p[0x18]; int m18; };

struct O3c2bec { char p[0x24]; C3c2bec* m24; char q[0x88 - 0x28]; char m88[4]; int m8c; };

extern "C" int FUN_003f2f10(O3c2bec* o, u32 hash);

extern "C" void FUN_003d80f4(void* p, int v);

extern "C" void FUN_003c2bec(O3c2bec* o) {
    o->m8c = FUN_003f2f10(o, 0xe5ec7051);
    FUN_003d80f4(o->m88, o->m24->m18);
    FUN_004f5348(FUN_004f562c(), (int)0xc22147b8, 0, 1.0f, 1.0f);
}

// --- 0x3E4DEC ---
struct O3e4dec { int m0; int m4; };

extern "C" void* DAT_006fef00;

extern "C" int FUN_001188b0(void* mgr, int h);

extern "C" bool FUN_003e4dec(O3e4dec* o) {
    if (!o->m4) return true;
    return FUN_001188b0(DAT_006fef00, o->m4) != 0;
}

// --- 0x3EF2B0 --- advance a counter by total/60 (at least 1), clamp at total
struct T3ef2b0 { u32 total; u32 cur; };

extern "C" bool FUN_003ef2b0(T3ef2b0* t) {
    u32 step = t->total > 59 ? t->total / 60 : 1;
    t->cur = t->cur + step;
    if (t->cur >= t->total) {
        t->cur = t->total;
        return true;
    }
    return false;
}

// --- 0x3F1E00 ---
struct O3f1e00 { int m0; int m4; char* m8; };

extern "C" void FUN_003f1e00(O3f1e00* o, int key, int* out) {
    char* b = o->m8;
    int* p = (int*)(b + *(int*)(b + 8));
    while (*++p != -1) {
        if (*p == key) {
            *out = p[1];
            return;
        }
        p++;
    }
}

// --- 0x3F8B1C ---

typedef unsigned char u8;

// --- 0x3F8B1C --- state byte is 2..5
struct O3f8b1c { char p[0x14]; int m14; char q[0x64c0 - 0x18]; u8 state; };

extern "C" bool FUN_003f8b1c(O3f8b1c* o) {
    if (o->m14) {
        u8 s = o->state;
        if (s == 2 || s == 3 || s == 4 || s == 5) return true;
    }
    return false;
}

// --- 0x3F94B8 --- state byte is 0, 1 or 3
extern "C" bool FUN_003f94b8(O3f8b1c* o) {
    if (o->m14) {
        u8 s = o->state;
        if (s == 0 || s == 1 || s == 3) return true;
    }
    return false;
}

// --- 0x40553C --- virtual slot 14
struct V40553c { int (**vt)(V40553c*); };

extern "C" int FUN_004c3d58(V40553c* v);

extern "C" int FUN_0040553c(void* self, V40553c* v) {
    if (v->vt[14](v)) return 0;
    return FUN_004c3d58(v) ? 0x60 : 0x180;
}

// --- 0x40600C ---
struct X40600c { char p[0x10]; float f10; };

struct O40600c { char p[0x1e0]; X40600c* m1e0; };

extern "C" bool FUN_0040600c(O40600c* o) {
    X40600c* x = o->m1e0;
    if (x && x->f10 != 0.0f) return true;
    return false;
}

// --- 0x414904 --- two angles in degrees -> radians
struct O414904 { char p[0x2b64]; float a; float b; };

extern "C" void FUN_00414904(O414904* o, float* a, float* b) {
    *a = o->a * 0.017453292f;
    *b = o->b * 0.017453292f;
}

// --- 0x415EE8 ---
struct O415ee8 { char p[0x2e88]; void* m[2]; };

extern "C" void FUN_0051beac(void* p, int a);

extern "C" void FUN_00415ee8(O415ee8* o, int a) {
    for (int i = 0; i < 2; i++) {
        if (o->m[i]) FUN_0051beac(o->m[i], a);
    }
}

// --- 0x418EA0 ---
struct O418ea0 { char p[0x26d8]; float w; float x; float y; };

extern "C" void FUN_00418ea0(O418ea0* o, float x, float y) {
    if (o->x > 0.0f) return;
    o->w = 1.0f;
    o->x = x;
    o->y = y;
}

// --- 0x41A1A0 ---
struct Sub41a1a0 { char p[0x3a0]; int idx; };

struct Base41a1a0 { char p[0x1784]; };

struct G41a1a0 : Base41a1a0, Sub41a1a0 {};

extern "C" G41a1a0* DAT_006fcb78;

struct O41a1a0 { char p[0x4c]; int m4c; char q[0x208 - 0x50]; void* m208[8]; };

extern "C" void FUN_004182b4(void* p, int a);

extern "C" void FUN_0041a1a0(O41a1a0* o, int a) {
    if (o->m4c) {
        Sub41a1a0* s = DAT_006fcb78;
        if (s) FUN_004182b4(o->m208[s->idx], a);
    }
}

// --- 0x41A27C ---
struct O41a27c { char p[0x4c]; u32 n; char q[0x208 - 0x50]; void* m208[8]; };

extern "C" void FUN_00418324(void* p);

extern "C" void FUN_0041a27c(O41a27c* o) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->m208[i]) FUN_00418324(o->m208[i]);
    }
}

// --- 0x42A450 ---
struct O42a450 { char p[0x308]; int* m308; char q[0x314 - 0x30c]; u32 n; };

extern "C" void FUN_004236f0(O42a450* o, int v);

extern "C" void FUN_0042a450(O42a450* o) {
    for (u32 i = 0; i < o->n; i++) FUN_004236f0(o, o->m308[i]);
}

// --- 0x43B334 ---

typedef signed char s8;

// --- 0x43AAD4 / 0x43B334 --- cached byte mirrored in the 0x6FCDF4 root object
struct Obj35e0 { char p[0x35e0]; s8 b35e0; };

struct Root43aad4 { char p[0x4988]; Obj35e0* obj; };

struct G6fcb74 { u8 m0; s8 m1; };

extern "C" Root43aad4* DAT_006fcdf4;

extern "C" G6fcb74 DAT_006fcb74;

extern "C" void FUN_0043b334(s8 v) {
    DAT_006fcb74.m1 = v;
    Root43aad4* r = DAT_006fcdf4;
    if (r) r->obj->b35e0 = v;
}

// --- 0x445E94 ---
struct E445e94 { char p[0x78]; int m78; };

struct O445e94 { char p[0x44]; E445e94* m44[0x6f]; int m200; char q[0x248 - 0x204]; int m248; char r[0x250 - 0x24c]; int m250[8]; };

extern "C" int FUN_00445e94(O445e94* o) {
    int r = 0;
    if (o->m200 && o->m248) r = o->m44[o->m250[o->m248]]->m78;
    return r;
}

// --- 0x458B28 ---
struct S458b28 { char p[0xb26]; u8 bb26; };

struct R458b28 { char p[0x2a]; u8 b2a; char q[0x33fcc - 0x2b]; S458b28* sub; };

extern "C" R458b28* DAT_006fde94;

extern "C" bool FUN_00458b28() {
    R458b28* r = DAT_006fde94;
    if (r && r->sub && r->sub->bb26) return true;
    return false;
}

// --- 0x45E58C --- hash 0xA3CC603F check with two unset ids
struct X45e58c { char p[0x24]; int m24; int m28; char q[0x40 - 0x2c]; u32 hash; };

extern "C" bool FUN_0045e58c(void* self, X45e58c* x) {
    if (x && x->hash == 0xa3cc603fu && x->m24 == -1 && x->m28 == -1) return true;
    return false;
}

// --- 0x463834 ---
extern "C" void FUN_00354824(S458b28* s, int a, int b);

extern "C" void FUN_00463834() {
    R458b28* r = DAT_006fde94;
    if (r && r->b2a) FUN_00354824(r->sub, 0, 0);
}

// --- 0x46BF6C ---

// --- 0x46C1AC --- set save flag bit (word offset 0x1010)
struct Save;

struct Owner { char p[0x4988]; Save* save; };

// --- 0x46BF6C --- test save flag bit (word offset 0x1010)
extern "C" bool FUN_0046bf6c(Owner* o, u32 bit) {
    u32 w = bit >> 5;
    return (((u32*)o->save)[w + 0x404] & (1u << (bit & 31))) != 0;
}

// --- 0x46C1AC ---

extern "C" void FUN_0046c1ac(Owner* o, u32 bit) {
    u32 w = bit >> 5;
    u32 sh = bit & 31;
    ((u32*)o->save)[w + 0x404] |= 1u << sh;
}

// --- 0x46C7BC --- clear save flag bit
extern "C" void FUN_0046c7bc(Owner* o, u32 bit) {
    u32 w = bit >> 5;
    u32 sh = bit & 31;
    ((u32*)o->save)[w + 0x404] &= ~(1u << sh);
}

// --- 0x46D178 ---

typedef unsigned short u16;

// --- 0x46D178 / 0x46D88C --- row halfwords +0x12 / +0x16
extern "C" u16 FUN_0046d178(Owner* o, int i) {
    return ((u16*)o->save)[9 + i * 6];
}

// --- 0x46D70C --- count leading nonzero ids (1000 at +0x152C)
extern "C" int FUN_0046d70c(Owner* o) {
    int n = 0;
    for (u32 i = 0; i < 1000; i++) {
        if (((int*)o->save)[0x54b + i] == 0) break;
        n++;
    }
    return n;
}

// --- 0x46D88C ---

extern "C" u16 FUN_0046d88c(Owner* o, int i) {
    return ((u16*)o->save)[11 + i * 6];
}

// --- 0x46E1F0 --- or into row halfword +0x16
extern "C" void FUN_0046e1f0(Owner* o, int i, u16 v) {
    ((u16*)o->save)[11 + i * 6] |= v;
}

// --- 0x46E838 --- id in the 30-entry table 0x5E1770
extern "C" const int DAT_005e1770[30];

extern "C" bool FUN_0046e838(void* self, int v) {
    bool r = false;
    for (u32 i = 0; i < 30; i++) {
        if (DAT_005e1770[i] == v) { r = true; break; }
    }
    return r;
}

// --- 0x46F3D0 --- 0x54-byte entries: two bytes out, returns +0xB8
extern "C" int* FUN_0046f3d0(char* o, int i, u8* a, u8* b) {
    char* e = o + i * 0x54;
    if (a) *a = e[0xb0];
    if (b) *b = e[0xb1];
    return (int*)(e + 0xb8);
}

// --- 0x46F488 ---

// --- 0x46F488 / 0x46F4AC --- row byte +0x10 bit 2 / bit 7
extern "C" u32 FUN_0046f488(Owner* o, int i) {
    return (((u8*)o->save)[0x10 + i * 12] >> 2) & 1;
}

// --- 0x46F4AC ---

extern "C" u32 FUN_0046f4ac(Owner* o, int i) {
    return ((u8*)o->save)[0x10 + i * 12] >> 7;
}

// --- 0x46F988 --- clear row byte +0x10 bit 7
extern "C" void FUN_0046f988(Owner* o, int i) {
    ((u8*)o->save)[0x10 + i * 12] &= ~0x80;
}

// --- 0x47061C ---

// --- 0x47061C / 0x470AEC --- save flag bits at +0xC10 (word 0x304)
extern "C" bool FUN_0047061c(Owner* o, u32 bit) {
    u32 w = bit >> 5;
    u32 sh = bit & 31;
    return (((u32*)o->save)[w + 0x304] & (1u << sh)) != 0;
}

// --- 0x470AEC ---

extern "C" void FUN_00470aec(Owner* o, u32 bit) {
    u32 w = bit >> 5;
    u32 sh = bit & 31;
    ((u32*)o->save)[w + 0x304] &= ~(1u << sh);
}

// --- 0x477984 ---

// --- 0x476A38 / 0x477984 / 0x477A98 / 0x477EC8 --- forwarders on +0x25E8 / +0x25F0
struct O477 { char p[0x25e5]; u8 b25e5; char q[2]; char* m25e8; char* m25ec; char* m25f0; };

extern "C" void FUN_004b9058(char* p, int a, int b, int c, int d);

extern "C" void FUN_00477984(O477* o, int a, u8 b, int c, int d) {
    o->b25e5 = b;
    FUN_004b9058(o->m25e8, a, b, c, d);
}

// --- 0x478528 ---

// --- 0x478528 / 0x4788B8 --- virtual slot 2 on +0x25EC / +0x25E8
struct VC { virtual void v0(); virtual void v1(); virtual void v2(); };

struct O478 { char p[0x25e8]; VC* m25e8; VC* m25ec; };

extern "C" void FUN_00478528(O478* o) { o->m25ec->v2(); }

// --- 0x4788B8 ---

extern "C" void FUN_004788b8(O478* o) { o->m25e8->v2(); }

// --- 0x479EF0 ---

// --- 0x479EF0 / 0x47A9A8 / 0x47AB04 --- any id of a table passes FUN_003b68d0
extern "C" bool FUN_003b68d0(int id);

extern "C" const int DAT_005e2e94[7];

extern "C" bool FUN_00479ef0() {
    for (u32 i = 0; i < 7; i++) if (FUN_003b68d0(DAT_005e2e94[i])) return true;
    return false;
}

// --- 0x47A9A8 ---

extern "C" const int DAT_005e2eb0[3];

extern "C" bool FUN_0047a9a8() {
    for (u32 i = 0; i < 3; i++) if (FUN_003b68d0(DAT_005e2eb0[i])) return true;
    return false;
}

// --- 0x47A9E8 ---

// --- 0x47A9E8 / 0x47AF2C --- FUN_00479ba4 check then a field
struct X47a { char p[0x18]; int m18; int m1c; int m20; };

extern "C" bool FUN_00479ba4(X47a* x, int k);

extern "C" bool FUN_0047a9e8(X47a* x) {
    if (FUN_00479ba4(x, 2) && x->m18 == 2) return true;
    return false;
}

// --- 0x47AB04 ---

extern "C" const int DAT_005e2e7c[2];

extern "C" bool FUN_0047ab04() {
    for (u32 i = 0; i < 2; i++) if (FUN_003b68d0(DAT_005e2e7c[i])) return true;
    return false;
}

// --- 0x47AF2C ---

extern "C" int FUN_0047af2c(X47a* x) {
    if (!FUN_00479ba4(x, 4)) return 0;
    int v = x->m20;
    if (v != 1) return 0;
    return v;
}

// --- 0x47FF98 --- release member +0x7ED8
struct VD { virtual ~VD(); };

struct O47ff98 { char p[0x7ed8]; VD* m; };

extern "C" void FUN_0037100c(VD* p);

extern "C" void FUN_0047ff98(O47ff98* o) {
    if (o->m) {
        FUN_0037100c(o->m);
        delete o->m;
        o->m = 0;
    }
}

// --- 0x480F80 --- drop self, forward five args
extern "C" void FUN_00477068(int a, int b, int c, int d, int e);

extern "C" void FUN_00480f80(void* self, int a, int b, int c, int d, int e) {
    FUN_00477068(a, b, c, d, e);
}

// --- 0x484EF8 --- byte +0x84B8 of the global is set
struct Sub484 { char p[0x34]; u8 b34; };

struct G484 { char p[0x8484]; Sub484 s; };

extern "C" G484* DAT_006fdc24;

extern "C" bool FUN_00484ef8() {
    Sub484* s = &DAT_006fdc24->s;
    return s->b34 != 0;
}

// --- 0x487774 --- init 7 entries of 100 bytes at 0x7417D8
struct E487 { char p[100]; };

extern "C" E487 DAT_007417d8[7];

extern "C" void FUN_004c4cb8(E487* e);

extern "C" void FUN_00487774() {
    for (int i = 0; i < 7; i++) FUN_004c4cb8(&DAT_007417d8[i]);
}

// --- 0x487A84 --- any of four slots == 8
struct O487a84 { char p[0x2e90]; int a0, a1, a2, a3; };

extern "C" bool FUN_00487a84(O487a84* o) {
    if (o->a0 == 8 || o->a2 == 8 || o->a1 == 8 || o->a3 == 8) return true;
    return false;
}

// --- 0x48AC80 ---

// --- 0x48AC80 / 0x48ACA0 --- either slot == 5 / == 4
struct O48ac { char p[0x2f0c]; int a; int q[2]; int b; };

extern "C" bool FUN_0048ac80(O48ac* o) { return o->a == 5 || o->b == 5; }

// --- 0x48ACA0 ---

extern "C" bool FUN_0048aca0(O48ac* o) { return o->a == 4 || o->b == 4; }

// --- 0x48D89C --- any of three bytes set
struct O48d89c { char p[0x3c]; u8 a, b, c; };

extern "C" bool FUN_0048d89c(O48d89c* o) { return o->a || o->b || o->c; }

// --- 0x48EC94 --- release +0x1234
struct S48ec94 { char p[0x20]; void* m20; };

struct O48ec94 { char p[0x1214]; S48ec94 s; };

extern "C" void FUN_00501040(void* p);

extern "C" void FUN_005012f4(void* p);

extern "C" void FUN_0048ec94(O48ec94* o) {
    S48ec94* s = &o->s;
    if (s->m20) {
        FUN_00501040(s->m20);
        FUN_005012f4(s->m20);
        s->m20 = 0;
    }
}

// --- 0x48F078 --- flag +0x125C set and virtual slot 5 of +0x1268 false
struct VF { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool v5(); };

struct S48f078 { char p[4]; u8 b4; char q[0xb]; VF* m10; };

struct O48f078 { char p[0x1258]; S48f078 s; };

extern "C" bool FUN_0048f078(O48f078* o) {
    S48f078* s = &o->s;
    if (!s->b4) return false;
    return !s->m10->v5();
}

// --- 0x3E0E0C ---

struct A3e0e0c { float f; int v; int pad; A3e0e0c(float f_, int v_) : f(f_), v(v_) {} };

struct P3e0e0c { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void Send(const A3e0e0c& a); char p[0x7c - 4]; int m7c; };

struct O3e0e0c { char p[0x18]; int m18; char q[0x30 - 0x1c]; P3e0e0c* m30; };

extern "C" void FUN_003e0e0c(O3e0e0c* o, float f) {
    if (!o->m18) return;
    P3e0e0c* p = o->m30;
    p->Send(A3e0e0c(f, p->m7c));
}

// --- 0x3F1DC4 ---

struct O3f1dc4 { int m0; int m4; char* m8; };

extern "C" void FUN_003f1dc4(O3f1dc4* o, int key, int* out) {
    char* b = o->m8;
    int* p = (int*)(b + *(int*)(b + 0xc));
    while (*++p != -1) {
        if (*p == key) {
            *out = p[1];
            return;
        }
        p++;
    }
}

// --- 0x3F1E3C ---

extern "C" void FUN_003f1e3c(O3f1dc4* o, int key, int* out) {
    char* b = o->m8;
    int v;
    int* p = (int*)(b + *(int*)(b + 8));
    while (*++p != -1) {
        if (*p == key) {
            v = p[1];
            break;
        }
        p++;
    }
    *out = v;
}

// --- 0x3CFD34 ---

struct T3cfd34 { int m0; int m4; };

struct A3cfd34 { char p[8]; int m8; };

extern "C" void* FUN_00422ef0();

extern "C" int FUN_0058fe18(void* m, int id);

extern "C" void FUN_003a0bdc(T3cfd34* t, int v, int a);

extern "C" void FUN_003a0c70(T3cfd34* t);

extern "C" int FUN_0058a3e8(int a, int b);

extern "C" int FUN_003cfd34(int a0, A3cfd34* a1, int a2) {
    void* m = FUN_00422ef0();
    if (!a1) return 0;
    T3cfd34 t;
    FUN_003a0bdc(&t, FUN_0058fe18(m, a2), a0);
    int k = t.m0;
    int r = FUN_0058a3e8(k, a1->m8);
    FUN_003a0c70(&t);
    return r;
}

// --- 0x3A3E8C ---

extern "C" long long FUN_0036b94c(void* p);

extern "C" int FUN_003a3e8c(char* o) {
    return (int)FUN_0036b94c(o + 0x336d8);
}

// --- 0x3F995C ---

struct E3f995c { int a; int b; };

struct O3f995c { E3f995c t[3][3]; char p[0x4c - 0x48]; int m4c[3]; };

extern "C" int FUN_003f995c(O3f995c* o, int i, int j) {
    if (o->t[i][j].b != 1) return 0;
    return o->m4c[j];
}

// --- 0x40733C ---

struct V3 { float x, y, z; };

extern "C" V3 FUN_0040733c(const V3* a, const V3* b, float t) {
    V3 r;
    r.x = a->x * (1.0f - t) + b->x * t;
    r.y = a->y * (1.0f - t) + b->y * t;
    r.z = a->z * (1.0f - t) + b->z * t;
    return r;
}

// --- 0x41B2A0 ---

struct O41b2a0 { char p[0x208]; void* m208[8]; };

extern "C" void* FUN_0041b2a0(O41b2a0* o, int i) {
    if (*(int*)((char*)o + i * 0x58 + 0x60) != 0) return 0;
    return o->m208[i];
}

// --- 0x408750 ---

struct Box408750 { V3 min; V3 max; };

static inline void Set(V3& v, float f) { v.x = f; v.y = f; v.z = f; }

extern "C" void FUN_00408750(Box408750* b) {
    Set(b->min, 3.402823466e+38f);
    Set(b->max, -3.402823466e+38f);
}

// --- 0x43AAD4 ---

extern "C" s8 FUN_0043aad4() {
    if (DAT_006fcdf4) DAT_006fcb74.m1 = DAT_006fcdf4->obj->b35e0;
    return DAT_006fcb74.m1;
}

// --- 0x450AD4 ---

struct Z450ad4 { char p[0x7c]; float f7c; };

struct E450ad4 { int m0; Z450ad4* z; };

struct G450ad4 { char p[0x38]; E450ad4 e[1]; };

struct X450ad4 { char p[0x17c]; int idx; };

extern "C" G450ad4* DAT_006fd724;

extern "C" bool FUN_00450ad4(void* self, X450ad4* x) {
    bool r = false;
    if (x && x->idx != -1) {
        E450ad4* e = &DAT_006fd724->e[x->idx];
        if (e && e->z && e->z->f7c < 0.0f) r = true;
    }
    return r;
}

// --- 0x454D34 ---

extern "C" const int DAT_005e1d38[19];

extern "C" bool FUN_00454d34(void* self, int v) {
    bool r = false;
    for (u32 i = 0; i < 19; i++) {
        if (DAT_005e1d38[i] == v) { r = true; break; }
    }
    return r;
}

// --- 0x42DEB0 ---

struct O42deb0 { u8 flag; char p[0x38 - 1]; float f38; float f3c; };

extern "C" void FUN_0042deb0(O42deb0* o) {
    o->flag = 0;
    o->f38 = 0.1f;
    if (o->f3c > o->f38) o->flag = 1;
}

// --- 0x46CD9C ---

struct O46cd9c { char p[0xae38]; u32 flags[8]; };

extern "C" bool FUN_0046cd9c(O46cd9c* o, u32 bit) {
    u32 w = bit >> 5;
    u32 sh = bit & 31;
    return (o->flags[w] & (1u << sh)) != 0;
}

// --- 0x46F8D4 ---

extern "C" s8 FUN_0046f8d4(Owner* o, u32 i) {
    if (i >= 0x100) return ((s8*)o->save)[i + 0x38e8];
    return ((s8*)o->save)[i + 0x3111];
}

// --- 0x46F9AC ---

extern "C" void FUN_0046f9ac(Owner* o, u32 i, s8 v) {
    if (i >= 0x100) ((s8*)o->save)[i + 0x38e8] = v;
    else ((s8*)o->save)[i + 0x3111] = v;
}

// --- 0x4793D4 ---

struct X479 { char p[0x10]; int m10; };

struct E479 { X479* x; char q[20]; };

struct P479 { char p[0x430]; E479 e[9]; int k; };

struct O4793d4 { char p[0x25e8]; P479* m25e8; };

extern "C" int FUN_004793d4(O4793d4* o) {
    P479* p = o->m25e8;
    X479* x = p->e[p->k].x;
    if (x) return x->m10;
    return -1;
}

// --- 0x47FFFC ---

extern "C" P479* DAT_006fd868;

extern "C" void FUN_004f9734(X479* x, int a);

extern "C" void FUN_0047fffc(int a0, int a) {
    X479* x = DAT_006fd868->e[DAT_006fd868->k].x;
    if (x->m10 == 0x25) FUN_004f9734(x, a);
}
