// armcc: 4.1
// Save entry creation (hand batch c17h), armcc 4.1.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64; typedef unsigned short wch;

// --- 0x577A3C: create a save entry, by device first and by full path if that fails
struct Dt577a { u8 p0[8]; int users; u8 pc[8]; u16 count; };
struct Me577a { Dt577a* d; int f4; void SetKind(int k); void Update(); };
struct Hp577a { virtual void* Alloc(u32 n, int align); virtual void Free(void* p); };
struct Cx577a { Hp577a* heap; };
struct O577a { Cx577a* cx; u8 kind; u8 p5[0x1b]; int dev; int arg; u8 p28[4]; Me577a me; };
struct Op5776 { int f0, f4; s8 ok; u8 p9[7]; int Result(); ~Op5776(); };
extern "C" void* FUN_00571b7c(Op5776* o, Cx577a* c); extern "C" void FUN_005718a4(Op5776* o, int dev, const wch* path, int a, int b);
extern "C" void FUN_005784c4(Dt577a* d, int v); extern "C" void FUN_00572adc(Me577a* m); extern "C" int FUN_00100958(const wch* s); extern "C" void FUN_0057c614(void* d, int n, const wch* s); extern "C" int FUN_00579d78(int dev, void* path, int z);
extern "C" int FUN_00577a3c(O577a* o, int dev, const wch* path, int count) {
    int ok = 0;
    if (o->dev) {
    o->me.d->users++;
    FUN_005784c4(o->me.d, o->kind);
    FUN_00572adc(&o->me);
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
    if (ok) o->me.d->users--;
    }
    return ok;
}

