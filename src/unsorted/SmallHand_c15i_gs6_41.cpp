// armcc: 4.1
// Small game functions matched by hand (batch c15i, gs list 6, 2026-12-12) that match only with armcc 4.1.
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long long s64;
struct Heap;
void* operator new(u32 size, Heap* heap);

// --- 0x57e124: store a word, two words and a byte (fifth argument)
struct Obj57e124 { char p0[0x1c]; int x1c; int x20; int x24; u8 x28; };
extern "C" void FUN_0057e124(Obj57e124* self, int a, int b, int c, u8 d)
{
    self->x1c = a;
    self->x20 = b;
    self->x24 = c;
    self->x28 = d;
}

// --- 0x58662c: run the helper on the three 0x340-byte parts (the last one through 0x586658)
extern "C" void FUN_00585f48(void* part, int a);
extern "C" void FUN_00586658(void* part, int a);
extern "C" void FUN_0058662c(char* self, int a)
{
    FUN_00585f48(self, a);
    FUN_00585f48(self + 0x340, a); // part size 0x340
    FUN_00586658(self + 0x680, a);
}

// --- 0x59859c: whole days in the 64-bit seconds value, rounded toward minus infinity
extern "C" s64 FUN_0059859c(const s64* t)
{
    if (*t >= 0) return *t / 86400; // 86400 seconds per day
    return (*t - 86399) / 86400; // bias negatives by one day minus a second to floor
}

