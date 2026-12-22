// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x4E2514.
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x4E2514: advance to the next living target and start its attack
struct Unit4e25 { char p0[0x28]; int x28; };
struct List4e25 { char p0[0x30]; };
extern "C" u32 ListCount994(List4e25* l);  // ldr r0,[r0,#0x2c], inlined by the linker
struct Sim4e25 { char p0[0x7f5c]; u32 index; List4e25 list; };
struct Obj4e25 { char p0[0x18]; void* camera; int x1c; int state; char p24[0xc]; int target; char* unit; void* Camera(); void SetState(int s) { state = s; } };
extern "C" Sim4e25* DAT_006fbeec; extern "C" void* DAT_006fbf7c; extern "C" char* DAT_006fdc24; extern "C" void* DAT_006fbd34;
extern "C" void FUN_004a98cc(void* p); extern "C" void FUN_004c7cb0(void* p); extern "C" Unit4e25* FUN_004c4040(List4e25* l, u32 i); extern "C" int FUN_001121f0(void* u);
extern "C" void FUN_003f9360(void* p, int v); extern "C" void FUN_004abccc(void* p, int v); extern "C" int FUN_00592e1c(void* u, int v);
extern "C" void FUN_00477068(char* unit, int target, Unit4e25* u, int* p, int f); extern "C" void FUN_004df554(void* cam, char* unit, int target, int z, float f, int one);
extern "C" void FUN_004c674c(int t, char* a, char* b); extern "C" void* FUN_0017047c(void* u); extern "C" void FUN_0040c764(void* p); extern "C" void FUN_00497dfc(void* p, int v);
static inline List4e25* LP(Sim4e25* s) { return &s->list; } static inline u32* IP(Sim4e25* s) { return &s->index; }
static inline char* UnitOf(Obj4e25* o) { return o->unit; }
static inline void Cam4e(Obj4e25* o, float s) { FUN_004df554(o->Camera(), o->unit, o->target, 0, s, 1); }
extern "C" void FUN_004e2514(Obj4e25* o) {
    int state;
    u32* index = IP(DAT_006fbeec); List4e25* l = LP(DAT_006fbeec);
    u32 n = ListCount994(l); u32 i = *index; void** g = &DAT_006fbf7c;
    if (n <= i) {
    none:
        FUN_004a98cc((*g));
        FUN_004c7cb0(UnitOf(o) + 0x32a8);
        state = 6;
        goto set;
    }
    for (; i < ListCount994(l); i++) {
        if (FUN_001121f0(FUN_004c4040(l, i))) break;
        ++*index;
    }
    if (ListCount994(l) <= *index) goto none;
    FUN_003f9360(DAT_006fdc24 + 0x1064, 0);
    FUN_004abccc((*g), 0xb);
    if (*index != 0) {
        state = 4;
    set:
        o->SetState(state);
        return;
    }
    {
        float speed = 1.0f;
        if (FUN_00592e1c(FUN_004c4040(l, *index), 1) || FUN_00592e1c(o->unit, 1))
            speed = FUN_00592e1c(o->unit, 1) ? 0.1f : 0.25f;
        int* p = &FUN_004c4040(l, *index)->x28;
        FUN_00477068(o->unit, o->target, FUN_004c4040(l, *index), p, 1);
        Cam4e(o, speed);
        if (o->target) {
            FUN_004c674c(o->target, o->unit, o->unit);
            FUN_0040c764(FUN_0017047c(o->unit));
        }
        FUN_00497dfc(DAT_006fbd34, 1);
        state = 2;
        goto set;
    }
}
