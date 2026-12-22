// Game function matched by hand (batch c17e, 2026-12-18), armcc 5.04: 0x3C5AEC.
typedef unsigned char u8; typedef unsigned int u32;
// --- 0x3C5AEC: gives every owned character outside the five slots a share of the points, scaled per character
struct Ref3c5 { void* p; int q; ~Ref3c5(); };
extern "C" Ref3c5 FUN_003a0bdc(int id, int v);
extern "C" void FUN_003a0c70(void* r);
inline Ref3c5::~Ref3c5() { FUN_003a0c70(this); }
struct S5ec { u32 Count(); };  struct Points3c5 { u8 p0[0x4f0]; u32 exp; int slot[5]; };
struct Obj3c5 { u8 p0[0x20]; int f20; };
extern "C" Points3c5* DAT_006fdc1c;
extern "C" S5ec* FUN_00422ef0();
extern "C" int FUN_0058eee0(S5ec* m, int i);
extern "C" int FUN_00591190(S5ec* m, int i);
extern "C" int FUN_0058fe18(S5ec* m, int i);
extern "C" float FUN_0058f26c(S5ec* m, void* p);
extern "C" void FUN_0040895c(void* p, u32 v);
extern "C" void FUN_004089a8(void* p);
extern "C" void FUN_004236f0(S5ec* m, void* p);
static inline u32 SlotCount(Points3c5* g) { u32 n = 0; if (g->slot[0] != -1) n++; if (g->slot[1] != -1) n++; if (g->slot[2] != -1) n++; if (g->slot[3] != -1) n++; if (g->slot[4] != -1) n++; return n; }
static inline float Abs(float x) { return 0.0f > x ? -x : x; }
static inline float AtLeastZero(float x) { return 0.0f <= x ? x : 0.0f; }
static inline bool NotEqual(float a, float b) { return Abs(a - b) > 1.1920929e-7f; }
extern "C" void FUN_003c5aec(Obj3c5* o) {
    Points3c5* g = DAT_006fdc1c; S5ec* m = FUN_00422ef0(); u32 e = g->exp;
    for (u32 i = 0; i < m->Count(); i++) {
        if (!FUN_0058eee0(m, i)) continue;
        int id = FUN_00591190(m, i);
        bool in = false; for (u32 j = 0; j < SlotCount(g); j++) if (FUN_0058fe18(m, g->slot[j]) == id) { in = true; break; } if (in) continue;
        Ref3c5 r = FUN_003a0bdc(id, o->f20);
        float f = FUN_0058f26c(m, r.p); u32 v = e; if (NotEqual(f, 1.0f)) v = (u32)AtLeastZero((float)v * f); FUN_0040895c(r.p, v);
        FUN_004089a8(r.p); FUN_004236f0(m, r.p);
    }
}
