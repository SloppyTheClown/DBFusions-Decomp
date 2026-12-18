// c15k list 57: functions that call linker-inlined one-instruction helpers
// c15k list 57: two functions that call linker-inlined one-instruction helpers
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
struct S82c { char p0[0x18]; u32 hash; char p1c[0x29 - 0x1c]; u8 b29; };
struct O82c { char p0[0x88]; S82c s; char pb4[0xc0 - 0xb4]; u8 bc0; char pc1[7]; u8 bc8; char pc9[3]; int fcc; int fd0; int fd4; u8 bd8; void Reset() { bc8 = 0; fd0 = 0; fcc = 0; fd4 = -1; bd8 = 0; } };
extern "C" void* FUN_004f562c(O82c* o);
extern "C" void FUN_004f5a50(void* p, u32 hash, float f, int a, int b, int c);
extern "C" void FUN_0037a5f0(S82c* s);
extern "C" void FUN_0037a5d8(S82c* s, int a, int b, int c);
extern "C" void FUN_003f2a54(O82c* o, u32 hash, S82c* s, int a);
extern "C" void SetHash39e82c(S82c* s, u32 hash); // linker-inlined: str r1,[r0,#0x18]
// --- 0x39e82c
extern "C" void FUN_0039e82c(O82c* o) {
    FUN_004f5a50(FUN_004f562c(o), 0xbf5185e9, 1.0f, 1000, -1, -1);
    FUN_0037a5f0(&o->s);
    SetHash39e82c(&o->s, 0xd5657b9c);
    o->s.b29 = 2;
    FUN_0037a5d8(&o->s, 0, 0, 0);
    FUN_003f2a54(o, 0x1236d4c4, &o->s, 1);
    o->Reset();
    o->bc0 = 1;
}
struct Ent1c8 { u8 p0[0x140]; u16 h140; };
struct L1c8 { u8 p0[0x24]; int n24; };
extern "C" void* DAT_006fbeec;
extern "C" L1c8* DAT_006fc118;
extern "C" int FUN_0049b504(void* g);
extern "C" Ent1c8* FUN_0049b3cc(void* g, int i);
extern "C" Ent1c8* FUN_0011eb40(void* g, int i);
extern "C" void FUN_00482548(void* g, Ent1c8* e);
// --- 0x4a41c8: for every list entry other than `skip`, trigger the callee when its h140 is zero (two lists)
extern "C" void FUN_004a41c8(void* unused, Ent1c8* skip) {
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
        Ent1c8* e = FUN_0049b3cc(DAT_006fbeec, i);
        if (skip != e && e != 0) {
            if (e->h140 == 0) FUN_00482548(DAT_006fbeec, e);
        }
    }
    int n = DAT_006fc118->n24;
    for (int i = 0; i < n; i++) {
        Ent1c8* e = FUN_0011eb40(DAT_006fc118, i);
        if (e != 0 && skip != e) {
            if (e->h140 == 0) FUN_00482548(DAT_006fbeec, e);
        }
    }
}
