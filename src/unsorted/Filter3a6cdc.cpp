// 0x3A6CDC: clear the entries of a 0x440-slot id table that do not pass the
// object's filter ids (+0xB64/+0xB68; -1 = no filter, 0/0x30000 = special).
// Retail's dead `ldr r0,[r0,#0x304]` after FUN_00422ef0 is a one-instruction
// getter from another file that armlink inlined and dropped (config
// linker_inlined.csv); its result is unused. Matched by Opus, 2026-12-12.
#include "game/character_limit.h"
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;

struct Ctx3a6cdc { u8 p0[0x304]; int f304; };
struct Obj3a6cdc { u8 p0[8]; void* f8; u8 pc[0x73c]; int f748; u8 p74c[0x418]; int b64; int b68; };
extern "C" Ctx3a6cdc* FUN_00422ef0(void);
extern "C" int Ctx3a6cdcGet304(Ctx3a6cdc* c);
extern "C" int FUN_0058fe18(void* c, int key);
extern "C" int FUN_003cfd34(void* o, int k, int key);
extern "C" void FUN_003a6cdc(int* arr, Obj3a6cdc* p) {
    Ctx3a6cdc* c = FUN_00422ef0();
    Ctx3a6cdcGet304(c);
    int k = p->f748;
    if (p->b64 != -1 || p->b68 != -1) {
        for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
            if (arr[i] == -1) continue;
            if (p->b64 != 0 && p->b64 != 0x30000) {
                if (FUN_0058fe18(c, arr[i]) != p->b64 && FUN_0058fe18(c, arr[i]) != p->b68) goto clear;
            check:
                if (FUN_003cfd34(p->f8, k, arr[i]) != 0) continue;
            } else {
                if (FUN_0058fe18(c, arr[i]) == 0 || FUN_0058fe18(c, arr[i]) == 0x30000 || FUN_0058fe18(c, arr[i]) == p->b68) goto check;
            }
        clear:
            arr[i] = -1;
        }
    } else {
        for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
            if (arr[i] != -1 && FUN_003cfd34(p->f8, k, arr[i]) == 0) arr[i] = -1;
        }
    }
}
