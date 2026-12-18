// armcc: 4.1
// Library functions matched by hand (batch c16c, 2026-12-18) with armcc 4.1: 0x5776C0, 0x57CD44, 0x597C34.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64; typedef unsigned short wch;

// --- 0x5776C0: create a save entry, by device first and by full path if that fails
struct Dt5776 { u8 p0[0x14]; u16 count; };
struct Me5776 { Dt5776* d; int f4; void SetKind(int k); void Update(); };
struct Hp5776 { virtual void* Alloc(u32 n, int align); virtual void Free(void* p); };
struct Cx5776 { Hp5776* heap; };
struct O5776 { Cx5776* cx; u8 kind; u8 p5[0x2f]; int dev; int arg; u8 p3c[4]; Me5776 me; };
struct Op5776 { int f0, f4; s8 ok; u8 p9[7]; int Result(); ~Op5776(); };
extern "C" void* FUN_00571b7c(Op5776* o, Cx5776* c); extern "C" void FUN_005718a4(Op5776* o, int dev, const wch* path, int a, int b);
extern "C" void FUN_0057839c(Dt5776* d, int v); extern "C" void FUN_005727f4(Me5776* m); extern "C" int FUN_00100958(const wch* s); extern "C" void FUN_0057c614(void* d, int n, const wch* s); extern "C" int FUN_00579d78(int dev, void* path, int z);
extern "C" int FUN_005776c0(O5776* o, int dev, const wch* path, int count) {
    int ok = 0;
    if (o->dev) {
    FUN_0057839c(o->me.d, o->kind);
    FUN_005727f4(&o->me);
    if (count) o->me.d->count++;
    int n = FUN_00100958(path) + 1;
    void* buf = o->cx->heap->Alloc(n * 2, 0x20);
    FUN_0057c614(buf, n, path);
    ok = FUN_00579d78(dev, buf, 0);
    if (!ok) {
        Op5776 op;
        FUN_00571b7c(&op, o->cx);
        FUN_005718a4(&op, dev, path, o->dev, o->arg);
        ok = op.Result();
    }
    if (buf) o->cx->heap->Free(buf);
    }
    return ok;
}

// --- 0x57CD44: check a "NNNccccc" label (three digits 100-999, five name characters)
static inline bool Dig57cd(wch c) { return (u32)(c - '0') < 10; }
static inline bool Nam57cd(wch c) { return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == '_'; }
extern "C" bool FUN_0057cd44(const wch* s, u32* out) {
    u32 n = 0;
    const wch* p = s;
    for (int i = 0; i < 3; i++, p++) { if (!Dig57cd(*p)) return false; n = n * 10 + (*p - '0'); }
    if (n < 100 || n >= 1000) return false;
    if (out) *out = n;
    s += 3;
    for (int i = 0; i < 5; i++) { if (!Nam57cd(*s)) return false; s++; }
    return true;
}

// --- 0x597C34: verify the header, checksum and dates of a "0TIP00_1" file
struct Dt597c { u16 lo, hi; };
struct Target5727F4;
struct Result57D384 { ~Result57D384(); u16 Value() const; u8 p0[6]; u16 value; };
Result57D384 Measure57D384(Target5727F4* target, int arg);
struct Rw597c { u8 p0[0xc]; u32 used : 1, day : 10, year : 7, rest : 14; };
struct Hd597c { u32 magic, version; u16 n; u8 pa[2]; Dt597c from; Dt597c to; u16 sum; u16 head; u32 Total() { u32 x = (u16)(head - 0x18); return x + n * 16 + 0x37 & ~0x1f; } };
struct O597c { Hd597c* h; u32 size; Rw597c* Row(int i) { return (Rw597c*)((u8*)h + h->head) + i; } };
extern "C" bool FUN_00599464(Dt597c* d); extern "C" int FUN_00599448(Dt597c* d); extern "C" bool FUN_0057dd50(Dt597c* d, int v); extern "C" bool FUN_0057dd1c(Dt597c* d, int v);
static inline void SetSum597c(Hd597c* h, u16 v) { h->sum = v; }
static inline bool Sum597c(O597c* o, u16 s) { Hd597c* h = o->h; h->sum = 0; u16 r; { Result57D384 m = Measure57D384((Target5727F4*)o->h, o->size); SetSum597c(h, s); r = m.Value(); } return s == r; }
static inline Dt597c Date597c(Rw597c* r) { Dt597c d; FUN_0057dd50(&d, r->day); FUN_0057dd1c(&d, r->year); return d; }
static inline bool RowOk597c(Rw597c* r) {
    if (r->used) {
        if (!FUN_00599464(&Date597c(r))) return false;
        if (!FUN_00599448(&Date597c(r))) return false;
    }
    return true;
}
static inline bool Rows597c(O597c* o, Hd597c* h) { for (int i = 0; i < h->n; i++) if (!RowOk597c(o->Row(i))) return false; return true; }
extern "C" bool FUN_00597c34(O597c* o) {
    if (!o->h) return false;
    Hd597c* h = o->h;
    if (o->size < 0x18 || h->head < 0x18) return false;
    if (h->Total() > o->size) return false;
    if (h->magic != 0x50495430 || h->version != 0x315f3030) return false;
    if (!Sum597c(o, h->sum)) return false;
    if (!FUN_00599464(&h->from)) return false;
    if (!FUN_00599448(&h->from)) return false;
    if (!FUN_00599464(&h->to)) return false;
    if (!FUN_00599448(&h->to)) return false;
    if (!Rows597c(o, h)) return false;
    return true;
}
