// Game functions matched by hand (batch c17b, 2026-12-18), armcc 5.04: 0x4CBD64.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32;
#include "unsorted/LibraryCallees.h"

// --- 0x4CBD64: battle idle state: picks the next state
struct G4cb { u8 p0[0x7f90]; u8 f7f90; }; extern G4cb* DAT_006fbeec; extern u8* DAT_006fdc24; extern void* DAT_006fc118;
extern "C" int FUN_003f94b8(void*); extern "C" int FUN_00488524(G4cb*); extern "C" int FUN_00487fb4(G4cb*); extern "C" int FUN_004e91b0(void*, int); extern "C" void FUN_004850a4(G4cb*, int);
extern "C" int FUN_004b3df0(); extern "C" void FUN_004b3cdc(int); extern "C" float FUN_004af934(float); extern "C" void FUN_004e9bb8(void*, float); extern "C" int FUN_00488928(G4cb*, int);
extern "C" int FUN_004856a4(G4cb*, float); extern "C" int FUN_00486624(G4cb*, u8* out, int); extern "C" void FUN_004ae794(float);
struct O4cb { u8 p0[0x24]; u8 f24; u8 wait; };
extern "C" void FUN_004cbd64(O4cb* o) {
    if (o->wait) { if (FUN_003f94b8(DAT_006fdc24 + 0x1064)) o->wait = 0; return; }
    G4cb* g = DAT_006fbeec;
    if (FUN_00488524(g)) return;
    if (FUN_00487fb4(g)) return;
    if (FUN_004e91b0(DAT_006fc118, -1)) { FUN_004850a4(g, 0x1e); return; }
    if (FUN_004b3df0()) { FUN_004b3cdc(3); FUN_004850a4(g, 0x1d); return; }
    float dt = FUN_004af934(1.0f);
    FUN_004e9bb8(DAT_006fc118, dt);
    if (FUN_00488928(g, 1) && FUN_004856a4(g, dt * (1.0f / 60.0f))) {
        u8 who;
        if (!FUN_00486624(g, &who, 0)) return;
        DAT_006fbeec->f7f90 = who;
        FUN_004850a4(g, 0x14);
        return;
    }
    FUN_004ae794(dt);
    o->f24 = 1;
}
