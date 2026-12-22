// Game function matched by hand (batch c17e, 2026-12-18), armcc 5.04: 0x381FF8.
typedef unsigned char u8; typedef unsigned int u32;
// --- 0x381FF8: puts the qualifying ids first (sorted by name) and the others after them
struct Ref381 { void* p; u8 owned; ~Ref381(); };
struct O381 { int p0; u8 p4[0x10]; void* list; };
extern "C" int FUN_0058fe18(void* h, int id);
extern "C" int FUN_0058f3b8(void* h, int id);
extern "C" u32 FUN_00591654(void* h, int id);
extern "C" Ref381 FUN_003a0bdc(int id, int p);
extern "C" int FUN_00590414(void* a);
extern "C" void* FUN_00422ef0();
extern "C" void FUN_00424038(void* a, void* b);
inline Ref381::~Ref381() { if (owned) FUN_00424038(FUN_00422ef0(), p); }
extern "C" void FUN_003807a4(O381* o, int* out, int* arr);
static inline void Fill381(int* p, u32 n, int v) { while (n--) *p++ = v; }
static inline u32 Bad381(void* h, int i) {
    if (i == 0x44c) i = 0;
    int v = FUN_0058fe18(h, i); if (v == 0x30000) v = 0;
    if (FUN_0058f3b8(h, v) != 0) return 0;
    return FUN_00591654(h, v) ^ 1;
}
extern "C" void FUN_00381ff8(O381* o, int* out) {
    int rest[0x440]; int names[0x440];
    u32 n = 0; Fill381(names, 0x440, -1); u32 k = 0;
    for (u32 i = 0; i < 0x440; i++) {
        void* h = o->list; if (!Bad381(h, i)) { Ref381 t = FUN_003a0bdc(FUN_0058fe18(o->list, i), o->p0); names[k] = FUN_00590414(t.p); out[k] = i; k++; } else rest[n++] = i;
    }
    FUN_003807a4(o, out, names);
    for (u32 j = 0; j < n; j++) out[k + j] = rest[j];
}
