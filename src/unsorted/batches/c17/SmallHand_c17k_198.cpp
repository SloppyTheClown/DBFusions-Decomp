// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3(const V3& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
    }
};
struct U {
    char p[0x28];
    V3 v;
};
struct A;
struct Q;
struct O {
    char p[0x20];
    int st;
    u8 r;
    char q[3];
    A* a;
    int c;
    U* u;
    Q* w;
};
extern "C" void FUN_004de30c(O*);
extern "C" void FUN_004e1a94(O*);
extern "C" void FUN_004de318(O*);
extern "C" bool FUN_004ddd34(O*, int);
extern "C" void FUN_004de344(O*);
extern "C" void FUN_004a928c(void*);
extern "C" int FUN_004dde08(O*, int);
extern "C" void FUN_0042ea28(Q*, int, int, int, int, int, int);
extern "C" void FUN_004ade2c(Q*, u8);
extern "C" void FUN_004ebf48(A*, int, int, void (*)());
extern "C" void FUN_0055a6a8();
extern "C" void FUN_004ed980(A*, u32);
extern "C" void FUN_004ecc2c(A*, int, Q*);
extern "C" int FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" bool FUN_00594030(void*);
extern "C" void FUN_00477604(Q*, int, int);
extern "C" bool FUN_004a9d2c(void*);
extern "C" void FUN_00480d88(void*, V3*, int, int, float, float);
extern "C" void FUN_004e17c4(void*);
extern void* DAT_006fbeec;
extern void* DAT_006fbf7c;
static inline void St(O* o, int s) {
    o->st = s;
}
static inline void Sr(O* o, u8 s) {
    o->r = s;
}

// --- 0x4E1EC8: seven-step state switch; the vector passed by address is a temporary copy-constructed inside the call
extern "C" void FUN_004e1ec8(O* o) { FUN_004de30c(o);
    int n = 1, z = 0; switch (o->st) {
    case 0: FUN_004e1a94(o); break;
    case 1: FUN_004de318(o); if (FUN_004ddd34(o, 0)) { FUN_004de344(o); FUN_004a928c(DAT_006fbf7c); St(o, 2); } break;
    case 2: if (!FUN_004dde08(o, 1)) break; St(o, 3);
    case 3: FUN_0042ea28(o->w, 0, 0x35, 0, z, z, n); FUN_004ade2c(o->w, 0); FUN_004ebf48(o->a, 11, -1, FUN_0055a6a8); FUN_004ed980(o->a, 1); FUN_004ecc2c(o->a, 0, o->w); FUN_004de318(o);
        if (FUN_004ddd34(o, 10)) { FUN_004de344(o); St(o, 4); FUN_0011ed10(0xe5344990, 0, 0, 0, z, z, -1); } break;
    case 4: if (!FUN_00594030(DAT_006fbeec)) { St(o, 5); Sr(o, 2); } break;
    case 5: FUN_00477604(o->w, 1, 0); St(o, 6); break;
    case 6: if (FUN_004a9d2c(DAT_006fbf7c)) Sr(o, 4); else {  FUN_00480d88(DAT_006fbeec, &V3(o->u->v), 30, 1, 0.0f, 0.0f); Sr(o, 3); } FUN_004e17c4(DAT_006fbf7c); St(o, 0); break;
    } }
