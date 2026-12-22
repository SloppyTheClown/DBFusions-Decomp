// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
template <class T> static inline const T& IdR(const T& x) { return x; }
typedef unsigned char u8;
typedef signed char s8;
struct V3 { float x, y, z; };
extern "C" u8* DAT_006fbeec;
extern "C" void* DAT_006fbd34;
struct Cm4dba { u8 p0[0xd4]; int lengthD4; };
struct Cs4dba { int f0; Cm4dba* cur; Cm4dba* Cur() { return cur; } };
struct Un4dba { u8 p0[0x28]; V3 pos; u8 p34[0x3acc]; Cs4dba cmds; Cs4dba* Cmds() { return &cmds; } };
struct St4dba { u8 p0[0x590]; int f590; int F590(); };
struct O4dba { u8 p0[0x18]; St4dba* st; u8 p1c[4]; int state; s8 b24; u8 p25[0xb]; Cm4dba* cmd; Un4dba* unit; St4dba* Stage(); void Set(int s) { state = s; } };
extern "C" void FUN_004c4304(St4dba* s);
extern "C" Un4dba* FUN_004df924(O4dba* o, int i);
extern "C" int FUN_004c65b4(void* c, int a);
extern "C" int FUN_00593e30(void* g, int i);
extern "C" void FUN_00493580(void* s, int id, int a);
extern "C" int FUN_004e0108(O4dba* o);
extern "C" int FUN_004e11d8(O4dba* o);
struct Ls4dba { Un4dba* e[10]; Ls4dba() { for (int i = 0; i < 10; i++) e[i] = 0; } };
extern "C" void FUN_004dfe20(St4dba* s, Un4dba* u);
extern "C" int FUN_004df934(St4dba* s);
extern "C" void FUN_00499edc(void* s, int id);
extern "C" int FUN_004ae8c0(Un4dba* u, Ls4dba* l, int* n);
extern "C" void FUN_004c5ba4(Un4dba* u, Ls4dba* l, int n);
extern "C" void FUN_004e11f0(St4dba* s, Un4dba* u);
extern "C" void FUN_004df5a0(St4dba* s, Un4dba* u, int a);
extern "C" void FUN_004de2e4(O4dba* o, int b, int c, int d);

// --- 0x4DBA74: pick the next command of the unit, by hand or by the AI
extern "C" int FUN_004dba74(O4dba* o) {
    FUN_004c4304(o->st);
    Un4dba* u = FUN_004df924(o, 0);
    int sent = FUN_004c65b4(u->Cmds(), 1);
    int wait = 0;
    if (!sent) {
        FUN_004dfe20(o->Stage(), u);
        if (FUN_004df934(o->Stage())) {
            FUN_00493580(DAT_006fbd34, IdR(FUN_00593e30(DAT_006fbeec, 0x20)), 1);
            FUN_00499edc(DAT_006fbd34, FUN_00593e30(DAT_006fbeec, 0x21));
            int n = 0;
            Un4dba* l[10] = { 0 };
            if (FUN_004ae8c0(u, (Ls4dba*)l, &n)) FUN_004c5ba4(u, (Ls4dba*)l, n);
        }
        FUN_004e11f0(o->Stage(), u);
        wait = FUN_004df934(o->Stage());
    }
    FUN_004df5a0(o->Stage(), u, sent);
    if (wait) o->state = 1;
    else o->state = !sent ? 3 : 4;
    int a = FUN_004e0108(o);
    FUN_004de2e4(o, FUN_004e11d8(o), a, wait ^ 1);
    return 1;
}
