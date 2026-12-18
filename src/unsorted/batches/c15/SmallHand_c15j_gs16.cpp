// Game functions matched by hand (batch c15j, gs list 16, 2026-12-13, armcc 5.04).
// List 16 hand matches (armcc 5.04): small game helpers (hash lookups, counters, wrappers).
typedef unsigned int u32;
typedef unsigned char u8;

// --- 0x451bd4: add `amt` to stat `idx`, clamped to [0, max stat stored 10 words later]
extern "C" void FUN_004f33fc(int a, int b);
struct Obj451 { int p0; int p4; int* stats; };
extern "C" void FUN_00451bd4(Obj451* self, int idx, int amt)
{
    if (amt > 0)
        FUN_004f33fc(idx + 4, amt);
    int* s = self->stats;
    int v = s[idx] + amt;
    if (v < 0) v = 0;
    int off = 0x28 + idx * 4;      // max values live 0x28 bytes after the current ones
    int mx = *(int*)((char*)s + off);
    v = (mx < v) ? mx : v;
    s[idx] = v;
}

// --- 0x49b2d4: delete the 10 pooled objects of the manager (virtual slot 1) and clear the slots
struct Del49b { void** vtbl; };
struct Mgr49b { int p0; Del49b* items[10]; };
extern "C" Mgr49b* DAT_006fbd28;
extern "C" void FUN_0049b2d4()
{
    Mgr49b* m = DAT_006fbd28;
    if (m != 0) {
        Del49b* none = 0;
        int i = 0;
        for (; i < 10; i++) {
            Del49b* d = m->items[i];
            if (d != 0) {
                ((void (*)(Del49b*))d->vtbl[1])(d);
                m->items[i] = none;
            }
        }
    }
}

// --- 0x509014: forward the global manager to FUN_0059754c
extern "C" void* DAT_006fe924;
extern "C" void* FUN_0059754c(void* p, int arg1);
extern "C" void* FUN_00509014(void* unused, int arg1)
{
    return FUN_0059754c(DAT_006fe924, arg1);
}

// --- 0x4f7914: look up in the manager, then forward the result with b
extern "C" void* DAT_006fef08;
extern "C" void* FUN_00156104(void* mgr, int a);
extern "C" void FUN_00554f5c(void* p, int b);
extern "C" void FUN_004f7914(int a, int b)
{
    void* p = FUN_00156104(DAT_006fef08, a);
    if (p != 0)
        FUN_00554f5c(p, b);
}

// --- 0x5910c8: field at +8 of the current entry (stride 0x228); 0x591110 reads +4 of the same entry
struct Ent591 { int f0; int f4; int f8; char pad[0x228 - 12]; };
struct Obj591 { Ent591* first; char pad[0xf20 - 4]; u32 cur; };
extern "C" int FUN_005910c8(Obj591* o)
{
    u32 i = o->cur;
    Ent591* e;
    if (i >= 12) {
        u32 j = i - 12;       // entries from 12 on follow the first pointer inside the object
        e = (Ent591*)((char*)((Ent591*)o + j) + 4);
    } else if (i < 2) {
        e = o->first + i;
    } else {
        e = 0;
    }
    return e->f8;
}
extern "C" int FUN_00591110(Obj591* o)
{
    u32 i = o->cur;
    Ent591* e;
    if (i >= 12) {
        u32 j = i - 12;
        e = (Ent591*)((char*)((Ent591*)o + j) + 4);
    } else if (i < 2) {
        e = o->first + i;
    } else {
        e = 0;
    }
    return e->f4;
}

// --- 0x55a6f4: wrap an angle (radians) into [0, 2*pi)
extern "C" float FUN_0055a6f4(float x)
{
    // 0x40c90fdb = bit pattern of 2*pi (6.2831855f); compared as an integer like the original
    if (x < 0.0f || *(int*)&x >= 0x40c90fdb) {
        int turns = (int)(x * 0.15915494f);   // 1 / (2*pi)
        x -= (float)turns * 6.2831855f;       // 2*pi
        if (x < 0.0f)
            x += 6.2831855f;
    }
    return x;
}

// --- 0x461f04: remember a signed-byte mode; on a change copy two words from the global block, mode 0 clears them
typedef signed char s8;
extern "C" char* DAT_006fcb78;
struct Obj461 { char p0[0x10]; int f10; int f14; char p18[2]; s8 b1a; };
extern "C" void FUN_00461f04(Obj461* o, int v)
{
    if (v == 0) {
        *(float*)&o->f10 = 0.0f;
        *(float*)&o->f14 = 0.0f;
    } else if (o->b1a != v) {
        char* g = DAT_006fcb78 + 0x1784;      // 0x1784 = sub-block holding the two source words
        o->f10 = *(int*)(g + 0xb4);
        o->f14 = *(int*)(g + 0xb0);
    }
    o->b1a = (s8)v;
}

// --- 0x48d840: reset an object: three flag bytes, three floats, sub-object init, then -1 / 0 markers
extern "C" void FUN_0055c7dc(void* p);
extern "C" void FUN_004c432c(void* p);
extern "C" void FUN_0048d840(char* self)
{
    u8 zero = 0;
    *(u8*)(self + 0x3c) = zero;
    *(u8*)(self + 0x3d) = zero;
    *(u8*)(self + 0x3e) = zero;
    *(float*)(self + 0x14) = 0.0f;
    *(float*)(self + 0x10) = 0.0f;
    char* p = self + 8;
    *(float*)(p + 4) = 0.0f;
    FUN_0055c7dc(p + 4);
    FUN_004c432c(p + 0x60);
    *(u8*)(p + 0x40) = zero;
    int m1 = -1;                  // "no id" marker
    p += 0x44;
    *(int*)p = m1;
    *(int*)(p + 0x10) = zero;
}

// --- 0x3df1b0: scene node setup: runs 0x380464, starts two child animations by name hash, resets the Obj373194 member.
// Reset is declared with a return value only so the final call compiles to a tail branch (retail `b`).
extern "C" void FUN_00380464(void* n);
extern "C" void* FUN_003f2f10(void* n, u32 hash);
extern "C" void FUN_003ea800(void* n, const u8* rec, int a, int b);
extern "C" void FUN_003ead60(void* n, u32 hash);
extern "C" const u8 DAT_005e3edc[];
extern "C" long long _ZN9Obj3731945ResetEv(void* p);
extern "C" int FUN_003df1b0(void* self)
{
    FUN_00380464(self);
    FUN_003ea800(FUN_003f2f10(self, 0x2cfdcf90), DAT_005e3edc, 4, 0);   // child name hashes (names unknown)
    FUN_003ead60(FUN_003f2f10(self, 0x895f72a4), 0x405059b6);
    return (int)_ZN9Obj3731945ResetEv((char*)self + 0xe34);           // Obj373194 member at +0xe34
}
