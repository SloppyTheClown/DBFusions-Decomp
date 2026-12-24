// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long long s64;
typedef int s32;
extern "C" u32 FUN_0017890c(void* h, const u16* path, u32 mode);
extern "C" void FUN_00176838();
extern "C" void FUN_00178a6c(u32);
extern "C" void FUN_0057c594(u32);
extern "C" u32 FUN_00183d40(void* h, s64* size);
extern "C" u32 FUN_002a70f4(void* h, s64 pos, int from);
extern "C" u32 FUN_00193528(void* h, u32* done, void* data, u32 size);
static inline bool Bad(u32 v) {
    return (s32)(v & 0x80000000) < 0;
}
static inline int Module(u32 v) {
    return (v & 0x3fc00) >> 10;
}
static inline int Desc(u32 v) {
    return v & 0x3ff;
}
static inline bool IsFs(int m) {
    return m == 0x11;
}
template<int lo, int hi> static inline bool In(u32 v) {
    if (!IsFs(Module(v))) return false;
    int d = Desc(v);
    if (d < lo) return false;
    int h = hi;
    return d <= h;
}
class Stream {
public: virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
};
class InBase : public virtual Stream {
public: virtual void b0();
};
struct FileBase {
    u32 h; u32 s, s1, p, p1;
    FileBase() : h(0), s(0), s1(0), p(0), p1(0) {}
    ~FileBase() { Close(); }
    void Zero() { p = 0; p1 = 0; s = 0; s1 = 0; }
    u32 Open(const u16* path, u32 mode) { Zero(); return FUN_0017890c(this, path, mode); }
    void Close() { if (h & ~1) { if (h & 1) FUN_00176838(); FUN_00178a6c(h & ~1); h = 0; } }
};
class InStream : public InBase, public FileBase { public: InStream() {} void a0(); void b0();
    u32 Size(s64* n) { return FUN_00183d40(&h, n); }
    u32 Seek(s64 at, int from) { return FUN_002a70f4(&h, at, from); }
    u32 Read(u32* done, void* d, u32 n) { return FUN_00193528(&h, done, d, n); }
};
struct Heap {
    virtual void* Alloc(u32 n, int align);
    virtual void Free(void* p);
};
struct Loader {
    int* vt; Heap** heap; void* buf; u32 cap; u8 cut; void* data; u32 size; s64 total; u8 err; u32 res;
    void Free() { if (data && !buf) (*heap)->Free(data); data = 0; size = 0; }
    void* Get(const u32& n) { Heap* h = *heap; return h->Alloc(n, 0x20); }
    void Reserve(const u32& n) { Free(); size = n; if (buf) data = buf; else data = Get(n); }
    void Set(u8 e) { err = e; }
    bool Ok() const { return *(const volatile u8*)&err == 0; }
    void SetErr(u32 r) { if (In<0x82, 0xb3>(r)) { u8 e = 8; err = e; } else Set(In<0x118, 0x14e>(r) ? 0xe : 5); }
};

// --- 0x5714BC: reads (part of) a file into the loader's buffer: opens it, takes the size, limits the count to file end and capacity, seeks, allocates, reads, closes, turns the result code into an error kind
extern "C" bool FUN_005714bc(Loader* o, int quiet, const u16* path, s64 pos, u32 count) {
    InStream s;
    o->Free(); o->Set(0);
    o->res = s.Open(path, 1);
    if (!Bad(o->res)) {
        o->res = s.Size(&o->total);
        if (!Bad(o->res)) {
            s64 n = count ? (s64)count : o->total;
            s64 rest = o->total - pos;
            if (rest < n) n = rest;
            if ((s64)o->cap < n) { if (!o->cut) o->Set(7); else n = o->cap; }
            if (o->Ok()) {
                if (pos != 0) { { u32 r = s.Seek(pos, 0); o->res = r; } if (Bad(o->res)) goto done; }
                o->Reserve((u32)n);
                { u32 got; o->res = s.Read(&got, o->data, o->size); if (Bad(o->res) || o->size != got) o->Free(); }
            }
        }
        done:
        s.Close();
    }
    if (Bad(o->res)) { if (!quiet) FUN_0057c594(o->res); o->SetErr(o->res); }
    return o->Ok();
}
