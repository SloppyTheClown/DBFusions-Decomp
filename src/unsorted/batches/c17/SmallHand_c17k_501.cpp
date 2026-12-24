// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned int u32;
extern "C" void* FUN_0011a558(u32, int);
struct E {
    char p[0x38];
    void* operator new[](unsigned int s, int h) {
        return FUN_0011a558(s, h);
    }
};
struct O;
typedef void (*Fn)(O*);
struct O {
    char p[0x20];
    int heap;
    Fn f;
    int st;
    bool b2c;
    char q[7];
    int h34;
    int p38;
    u32 n3c;
    E* e;
    int n44;
};
extern "C" void* DAT_006fef00;
extern "C" void* DAT_006fcdf4;
extern "C" void FUN_0046eea8(void*);
extern "C" int FUN_0046d70c(void*);
extern "C" void* FUN_0011a558(u32, int);
extern "C" void FUN_00404ffc(void*);
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void*, void*, u32, u32);
extern "C" void __aeabi_memclr(void*, u32);
extern "C" int FUN_00124574(void*, const char*, int, int);
extern "C" bool FUN_001188b0(void*, int);
extern "C" u32 FUN_00124698(void*, int);
extern "C" int FUN_001245ac(void*, int, int);
extern "C" void FUN_00404188(O*);
static inline E* New(int n, int const& heap) {
    u32 c = n;
    int s = n * 0x38;
    return (E*)__aeabi_vec_ctor_nocookie_nodtor(FUN_0011a558(s, heap), (void*)FUN_00404ffc, 0x38, c);
}
static inline void Clr(E* e, int n) {
    __aeabi_memclr(e, n * 0x38);
}
static inline void Body_403f24(O* o) {
    void* fs = DAT_006fef00;
    switch (o->st) {
    case 0: o->h34 = FUN_00124574(fs, "camp/comm/campchara.bin", 1, o->heap); o->st++; break;
    case 1: if (o->h34 == 0 || FUN_001188b0(fs, o->h34)) o->st++; break;
    case 2: { u32 n = FUN_00124698(fs, o->h34); if (n != 0) { o->n3c = n >> 5; o->p38 = FUN_001245ac(DAT_006fef00, o->h34, 0); } o->st++; } break;
    case 3: { FUN_0046eea8(DAT_006fcdf4); o->b2c = true; int const n = FUN_0046d70c(DAT_006fcdf4); o->n44 = n;
            if (n) { o->e = New(n, o->heap); Clr(o->e, o->n44); }
            o->f = FUN_00404188; o->st = 0; } break;
    }
}

// --- 0x403F24: state step of the camp character loader: reads campchara.bin, takes its size and data, then creates one entry per character
extern "C" void FUN_00403f24(O* o) {
    Body_403f24(o);
}
