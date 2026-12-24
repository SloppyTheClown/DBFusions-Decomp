// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct P3 {
    f32 x, y, z;
};
struct V3 {
    void G(f32& a, f32& b, f32& c) const {
    }
    void S(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
    f32 x, y, z;
    V3() {
    }
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {
    }
    V3(const V3& o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
    }
    V3& operator=(const V3& o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
        return *this;
    }
};
struct Kd {
    char p[0xe6];
    u8 xe6;
};
struct P5 {
    char p[0x1a8];
    Kd* x1a8;
    char q[0x2c];
    u8 x1d8;
};
struct Q1 {
    V3 pos;
    const P3& p3() {
        return *(const P3*)&pos;
    }
    char p[0x40];
    int x4c;
};
struct O;
extern "C" P5* LoadWord_50(O*);
struct O { char p[0x14]; Q1* x14; int x18; char q[0x34]; P5* x50; char r[0x20]; u8 x74; void Sf(u8 v) { x74 = v; }
    int Cls() { P5* p = LoadWord_50(this); int k = 0; if (p) { Kd* d = p->x1a8; if (d) k = (u8)(d->xe6 - 0x61); } return k; } };
extern "C" int FUN_00431420(O*, int);
extern "C" int FUN_00430028(O*, const V3*, const V3*, int, int, int);
extern "C" char* FUN_0041a3c0(void*, int);
extern "C" void FUN_00412c88(void*, int, int, int);
extern "C" u32 FUN_0056b2c0(void*);
extern "C" void FUN_00450198(void*, u32, int, const V3*, const V3*);
extern "C" void FUN_0046c0e8(void*, int, u8, u8);
extern "C" void FUN_004f33fc(int, int);
extern "C" void FUN_004366b0(O*);
extern "C" void FUN_00431064(O*, int);
extern void* DAT_006fcdf4;
extern void* DAT_006fcea0;
extern char DAT_00771588[];
extern int DAT_006fcef4[];
extern void* DAT_006fcf14;
static inline int Gb(char* const& o, u32 at) {
    return *(u8*)(at + (u32)o);
}
static inline void Go(u32 e, Q1* q, V3 a, V3 b) {
    FUN_00450198(DAT_006fcf14, e, q->x4c, &a, &b);
}
static inline void Pl(char* m, int k) {
    FUN_00412c88(m, k, 1, 0);
}

// --- 0x43346C: event action: runs the ready check, clears three class-indexed marks, then spawns the effect with two optional positions (replaces the MISS line above)
extern "C" int FUN_0043346c(O* o, const V3* b, const V3* c) {
    int ret = 0;
    Q1*  q = o->x14;
    void* fx = DAT_006fcdf4;
    if (FUN_00431420(o, ret)) {
        int r = FUN_00430028(o, b, c, 0, 0, 0);
        char* m = FUN_0041a3c0(DAT_006fcea0, -1);
        if (!r) {
            o->x74 = 0;
        } else {
            u8 k = o->Cls();
            if (m) {
                if (Gb(m, 0x2598)) {
                    if (!o->x74) Pl(m, k + 0x2e);
                    int x = (u16)FUN_0056b2c0(DAT_00771588);
                    if (q->x4c && x % 100 < DAT_006fcef4[5]) {
                        V3 pa = q->pos; if (b) pa = *b; V3 pb(0, 0, 0); if (c) pb = *c; u32 const& e = (u32)x % 5;
                        Go(e, q, pa, pb);
                    }
                    if (o->x50) o->x50->x1d8 = 1;
                    if (fx && o->x18 != -1) FUN_0046c0e8(fx, o->x18, 1, 3);
                    FUN_004f33fc(1, 1);
                    FUN_004366b0(o);
                } else {
                    if (!o->x74) Pl(m, k + 0x2a);
                    r = 0;
                }
            } else r = 0;
            o->Sf(1);
            FUN_00431064(o, r);
        }
    }
    return ret;
}
