// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned long long u64;
struct Packet {
    char w[0x50];
};
struct Id {
    u64 v;
};
struct Header {
    Id id;
    int x8;
    u32 flags;
};
struct Tmp {
    char w[0x6c];
};
struct PayloadReader {
    char p0[0x14];
    u32 data, size;
    char p1c[0x24];
    PayloadReader(void*, void*, Packet*, int);
    ~PayloadReader();
    int Failed();
    u32 GetSize() const;
    u32 GetData() const;
};
struct SendBuffer {
    char p0[0x14];
    u32 a[2], b[2];
    char p24[0x1c];
    int x40;
    void SetA(const Id& i) {
        *(Id*)a = i;
    }
    void SetB(const Id& i) {
        *(Id*)b = i;
    }
};
struct Sender {
    char p[0x24];
    Sender(void*, void*, SendBuffer*, int, void*, u32);
    ~Sender();
    void Send();
};
extern "C" SendBuffer* FUN_00598970(void*);
extern "C" Header* FUN_00598944(void*);
extern "C" void FUN_00576798(SendBuffer*);
extern "C" void FUN_0057844c(Tmp*);
extern "C" void FUN_0057c9fc(SendBuffer*, Tmp*);
extern "C" void FUN_0057db60(SendBuffer*, int);
extern "C" void FUN_0057dc98(SendBuffer*, int);
extern "C" u32 FUN_00598b5c(Header*);
extern "C" void FUN_0057d874(SendBuffer*, const u32&);
extern "C" void FUN_0057db88(SendBuffer*, const u32&, int);
extern "C" void FUN_0057dab4(Packet*, SendBuffer*, int);
extern "C" void* FUN_00577e3c();
extern "C" int FUN_00597ba4(PayloadReader*);
static inline void Prep(SendBuffer* k, Header* h) {
    Tmp t; FUN_0057844c(&t); FUN_0057c9fc(k, &t); FUN_0057db60(k, 1); FUN_0057dc98(k, 1);
    { u32 q = FUN_00598b5c(h); FUN_0057d874(k, q); } { u32 q = FUN_00598b5c(h); FUN_0057db88(k, q, 0); }
    k->SetA(h->id); k->SetB(h->id);
}

// --- 0x5763B4
extern "C" void FUN_005763b4(void* owner, void* msg) {
    SendBuffer* k = FUN_00598970(msg); Header* h = FUN_00598944(msg); FUN_00576798(k);
    { Prep(k, h); }
    {
        Packet b; FUN_0057dab4(&b, k, 1); PayloadReader r(FUN_00577e3c(), owner, &b, 1);
        if (!r.Failed()) { Sender s(FUN_00577e3c(), owner, k, 0, (void*)r.GetData(), r.GetSize()); s.Send(); k->x40 = FUN_00597ba4(&r); }
    }
}
