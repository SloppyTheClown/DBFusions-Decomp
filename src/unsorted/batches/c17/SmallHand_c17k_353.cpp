// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Heap;
namespace std {
    class bad_alloc;
}
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
struct O {
    char p[0x110];
    void* q;
};
extern "C" const char* Nop_Call(const char*);
extern Heap** DAT_006fe81c;
extern void* DAT_006fdfd8;
extern "C" Heap* FUN_00501e54(O*);
extern "C" void FUN_00473b54(Heap*);
extern "C" void* FUN_003d8f20(void*, Heap*);
extern "C" void FUN_00500c14(O*);
extern "C" void FUN_003d8de0(void*, int);
extern "C" void* FUN_00501eac(O*);
extern "C" void* FUN_004f5ea0(void*, const char*, Heap*, int, int);
extern "C" void* FUN_004f562c();
extern "C" void FUN_004f5a50(void*, unsigned, float, int, int, int);
static inline void* P3(const char* n, void* p, Heap* const& h, int b) {
    return FUN_004f5ea0(p, n, h, 0, b);
}
static inline void Part0_4fa8c8(Heap* const& h) {
    if (!DAT_006fdfd8) DAT_006fdfd8 = FUN_003d8f20(operator new(0x2260, h), h);
}

// --- 0x4FA8C8
extern "C" void FUN_004fa8c8(O* o) {
    Heap* h; h = FUN_00501e54(o);
    FUN_00473b54(*DAT_006fe81c = h); Part0_4fa8c8(h); FUN_00500c14(o);
    FUN_003d8de0(DAT_006fdfd8, 0);
    const char* n = Nop_Call("photofusion");
    void* p = FUN_00501eac(o);
    o->q = P3(n, p, h, 1);
    FUN_004f5a50(FUN_004f562c(), 0xfca0dbcf, 1.0f, 0, -1, -1); }
