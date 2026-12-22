// armcc: 4.1
// Small single functions, armcc 4.1 (hand batch c17h). Names are placeholders.
typedef unsigned char u8;
typedef unsigned int u32;

struct P3a {
    float x, y;
    int z;
};
struct Owner42e750 {
    char p[0xe14];
    int me14;
};
extern "C" void FUN_0040a40c(void* p, int a, int b, int c, P3a v);

// Forwarder that passes a struct by value.
extern "C" void FUN_0042e750(Owner42e750* o, int a, int b, int c, P3a v) {
    FUN_0040a40c(&o->me14, a, b, c, v);
}

extern "C" void* DAT_006fbd74;
extern "C" void FUN_004f85c8(void*, u32);
extern "C" void FUN_00492518(void*, void*, u32);
struct FlagIndex {
    u8 p0, p1;
    u8 index;
};

// Raise flag bit 24 + index.
extern "C" void FUN_004b7e78(void* o, const FlagIndex* p) {
    int n = p->index + 0x18;
    u32 m = 1 << n;
    FUN_004f85c8(o, m);
    FUN_00492518(DAT_006fbd74, o, m);
}

extern "C" int LoadWord_1c(void*);
struct Rec1d8 {
    int f0, f4, f8, fc, f10;
    int rest[3];
};
struct O1d8 {
    u8 kind;
    u8 p[0x2f];
    u8 m30[0x88];
    u8 mb8[0x70];
    int m128;
};
struct Out1d8 {
    int a, b, c;
};
extern "C" int FUN_001f0448(void*, Rec1d8*, int);

// Look up one record; all zero when there is none. LoadWord_* / LoadHalf_* are inlined by the linker (linker_inlined.csv).
extern "C" int FUN_001d87c0(O1d8* o, Out1d8* out, int i) {
    Rec1d8 r;
    if (o->kind == 0x1a && LoadWord_1c(o->m30) && FUN_001f0448(o->mb8, &r, i)) {
        out->b = r.fc;
        out->a = r.f8;
        out->c = r.f10 + o->m128;
        return 1;
    }
    out->b = 0;
    out->a = 0;
    out->c = 0;
    return 0;
}

extern "C" void* LoadWord_08(void*);
struct S18 {
    char p[8];
    u8 m8;
    char q[3];
    int mc, m10, m14;
};
struct G18 {
    int a, state;
};
extern "C" G18 DAT_007110a8;
extern "C" int FUN_001e8728(void*, int);

// Cancel a running request.
extern "C" void FUN_0018d608(void* o) {
    if (DAT_007110a8.state == 1)
        return;
    S18* s = (S18*)LoadWord_08(o);
    if (s->m14 == 1) {
        FUN_001e8728(o, 0);
        s->m14 = 0;
    }
    s->m8 = 0;
}

extern "C" int FUN_001bb1f4(void*, int);

// Start a request unless one is running.
extern "C" void FUN_001a40c8(void* o, int v) {
    if (DAT_007110a8.state == 1)
        return;
    S18* s = (S18*)LoadWord_08(o);
    int st = s->m14;
    s->m8 = v;
    if (st == 0) {
        s->mc = 0;
        s->m10 = 0;
        if (FUN_001bb1f4(o, 0) == 1)
            s->m14 = 1;
    }
}

extern "C" u32 LoadWord_2c(void*);
extern "C" int Const4_Call();
struct B1a {
    char p[0x168];
    int base, unit;
};
extern "C" int FUN_001b9f98(int);

// Address after a header and the entries, rounded up to the unit.
extern "C" int FUN_001af860(B1a* o, int n, int base, int unit) {
    int c;
    if (o) {
        c = LoadWord_2c((char*)o + 0x30);
        if (c == 0)
            return c;
        base = o->base;
        unit = o->unit;
    }
    else
        c = n;
    int r = (c + unit - 1) / unit * unit;
    return base + (FUN_001b9f98(0) + r) + Const4_Call() * 7 * 4 + 0x1c;
}

extern "C" u8 LoadByte_00(const void*);
extern "C" int Const8_Call(void*);
struct O32 {
    int a;
    char m4[0x10];
    u32 m14, m18, m1c;
    u8 m20, m21, m22, m23, m24, m25, m26;
};
extern "C" int FUN_0031a234(void*, const u8*);
extern "C" u32 FUN_0031a6ec(const u8*);

// Parse a record from a byte stream.
extern "C" int FUN_0032ce74(O32* o, const u8* p0) {
    if ((u32)p0 - 0x100000 >= 0x3ff00000)
        return 0xe0e14826;
    const u8* p = p0;
    int r = FUN_0031a234(o->m4, p);
    p += Const8_Call(o->m4);
    if ((int)(r & 0x80000000) < 0)
        return r;
    o->m14 = FUN_0031a6ec(p);
    p += 4;
    o->m18 = FUN_0031a6ec(p);
    p += 4;
    o->m1c = FUN_0031a6ec(p);
    p += 4;
    o->m20 = LoadByte_00(p);
    p++;
    o->m21 = LoadByte_00(p);
    p++;
    o->m22 = LoadByte_00(p);
    p++;
    o->m23 = LoadByte_00(p);
    p++;
    o->m24 = LoadByte_00(p);
    p++;
    o->m25 = LoadByte_00(p);
    p++;
    o->m26 = LoadByte_00(p);
    return 0;
}
