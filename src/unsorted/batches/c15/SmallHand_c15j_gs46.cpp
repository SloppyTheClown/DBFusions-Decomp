// Game functions matched by hand (batch c15j, gs list 46: linker-inlined getters, 2026-12-13, armcc 5.04).
// list 46: game functions that call a linker-inlined one-instruction function (config/v2.2.0/linker_inlined.csv), armcc 5.04
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" char* _ZN13Derived3F4B94C2Eiib(void* self, int hash, int arg, bool flag);
// --- 0x3e9ba8: ctor: Derived3F4B94 base, flag byte, Obj3B1598 member, array of two 0x6c-byte entries
extern "C" void* DAT_006dc220[];   // vtable
extern "C" char* _ZN9Obj3B1598C1Ei(void* p, int arg);
extern "C" void* FUN_001fecdc(void* p);   // entry ctor
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* a, void* (*ctor)(void*), unsigned int size, unsigned int n);
struct Entry3e9ba8 { int owner; char p4[0x68]; };   // 0x6c bytes
// One-instruction setter from another file (str r1,[r0]); armlink inlined it at every call and
// dropped it, so it stays undefined and is listed in config/v2.2.0/linker_inlined.csv.
extern "C" void SetOwner3e9ba8(Entry3e9ba8* e, int owner);
struct Obj3e9ba8 { char p0[0x6f0]; Entry3e9ba8 e[2]; };
extern "C" Obj3e9ba8* FUN_003e9ba8(void* self, int arg)
{
    char* o = _ZN13Derived3F4B94C2Eiib(self, 0x69df327d, arg, false);   // class hash
    *(void**)o = DAT_006dc220;
    o[0xa8] = 0;
    char* m = _ZN9Obj3B1598C1Ei(o + 0xac, arg);                       // member at +0xac
    char* arr = (char*)__aeabi_vec_ctor_nocookie_nodtor(m + 0x644, FUN_001fecdc, 0x6c, 2);   // entries at +0x6f0
    Obj3e9ba8* t = (Obj3e9ba8*)(arr - 0x6f0);
    u32 i = 0;
    while (i < 2) { SetOwner3e9ba8(&t->e[i], arg); i++; }
    return t;
}

// --- 0x46add8: 1 when either global record's signed flag is 0 (FUN_003a584c = ldrsb [r0,#0xb0]; bx lr, inlined by armlink branch inlining)
extern "C" char* DAT_006fde94;   // global record (flag block at +0x128)
extern "C" char* DAT_006fdcac;   // global record (flag block at +0x80)
extern "C" signed char FUN_003a584c(void* p);
extern "C" int FUN_0046add8()
{
    int r = 0;
    if (DAT_006fde94 != 0 && FUN_003a584c(DAT_006fde94 + 0x128) == 0)
        r = 1;
    else if (DAT_006fdcac != 0 && FUN_003a584c(DAT_006fdcac + 0x80) == 0)
        r = 1;
    return r;
}
