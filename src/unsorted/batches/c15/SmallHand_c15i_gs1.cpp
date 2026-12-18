// Small game functions matched by hand (batch c15i, gs list 1, 2026-12-12, armcc 5.04). Placeholder names/layouts; offsets come from the retail code.
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Heap;
void* operator new(u32 size, Heap* heap);

// Table of 16-byte entries used by the flag helpers: flags live at +0xc, the key word at +0.
struct Entry16 { int key; char p4[8]; u8 flags; char pad[3]; };
struct EntryTable { Entry16* entries; };
extern "C" void* FUN_00422ef0(void* self);
extern "C" int FUN_0058fff4(void* p, int key);

struct IdxBlock { char p0[8]; u8 width8; char p9[0xf]; u32 xoff18; };
struct IdxOwner { char p0[0x58]; IdxBlock* x58; };

// Global table at 0x6FCB74 (two 10-entry arrays at +0x4c and +0x74, scalars at +0x1c and +0x28)
struct Tbl6fcb74 { char p0[0x1c]; int f1c; char p20[8]; int f28; char p2c[0x20]; int arrA[10]; int arrB[10]; };
extern "C" Tbl6fcb74 DAT_006fcb74;
struct Slot43c8b4 { char p0[0x24]; u8 x24; u8 x25; u8 x26; };
extern "C" void FUN_0043e9cc(void* self, int value, int extra);

// --- 0x594da4: u16 at +2 of the indexed record, minus 1
extern "C" int FUN_00594da4(IdxOwner* self, int index)
{
    IdxBlock* b = self->x58;
    char* base = (char*)b + b->xoff18;
    char* tab = base + 4;
    u32 off;
    if (b->width8 <= 1) off = *(u16*)(tab + index * 2);
    else off = *(u32*)(tab + index * 4);
    return *(u16*)(base + off + 2) - 1;
}
// --- 0x594fa4: u16 at +6 of the indexed record, minus 1
extern "C" int FUN_00594fa4(IdxOwner* self, int index)
{
    IdxBlock* b = self->x58;
    char* base = (char*)b + b->xoff18;
    char* tab = base + 4;
    u32 off;
    if (b->width8 <= 1) off = *(u16*)(tab + index * 2);
    else off = *(u32*)(tab + index * 4);
    return *(u16*)(base + off + 6) - 1;
}
// --- 0x594ff0: u16 at +4 of the indexed record, minus 1
extern "C" int FUN_00594ff0(IdxOwner* self, int index)
{
    IdxBlock* b = self->x58;
    char* base = (char*)b + b->xoff18;
    char* tab = base + 4;
    u32 off;
    if (b->width8 <= 1) off = *(u16*)(tab + index * 2);
    else off = *(u32*)(tab + index * 4);
    return *(u16*)(base + off + 4) - 1;
}
// --- 0x384cc0: store three words, then three floats (passed on the stack, hence __softfp), post-incrementing
extern "C" __softfp void FUN_00384cc0(int* o, int a, int b, int c, float x, float y, float z)
{
    *o++ = a; *o++ = b; *o++ = c;
    float* f = (float*)o;
    f[0] = x; f[1] = y; f[2] = z;
}

// --- 0x4c3d70: pass the sub-object at +0x6fc on to the next function (tail call into 0x4c3d7c)
extern "C" int FUN_004c3d7c(void* sub);
extern "C" int FUN_004c3d70(char* self)
{
    return FUN_004c3d7c(self + 0x6fc);
}

// --- 0x501394: pass field +0xdf0 on to the next function (0x50139c)
struct Obj501394 { char p0[0xdf0]; int xdf0; };
extern "C" int FUN_0050139c(int v, int param_2);
extern "C" int FUN_00501394(Obj501394* self, int arg1)
{
    return FUN_0050139c(self->xdf0, arg1);
}

// --- 0x50c5b4: rotate the arguments (a, b, c) -> (c, b, a) for the next function (0x50c5c4)
extern "C" int FUN_0050c5c4(int c, int b, int a);
extern "C" int FUN_0050c5b4(int a, int b, int c)
{
    return FUN_0050c5c4(c, b, a);
}

// --- 0x5118cc: expand the source record's fields +0x100 and +0x10 into the next call (0x5118dc)
struct Rec5118cc { char p0[0x10]; int x10; char p14[0xec]; int x100; };
extern "C" int FUN_005118dc(int self, int f100, int f10, int c);
extern "C" int FUN_005118cc(int self, Rec5118cc* src, int c)
{
    return FUN_005118dc(self, src->x100, src->x10, c);
}

// --- 0x555400: clear byte 0x68 of the block at +0x2000, pass the block on (0x555410)
extern "C" int FUN_00555410(char* block);
extern "C" int FUN_00555400(char* self)
{
    char* block = self + 0x2000;
    block[0x68] = 0;
    return FUN_00555410(block);
}

// --- 0x559c14: set the byte at +0x50 and call virtual slot 3
struct Obj559c14 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    char p4[0x4c];
    char x50;
};
extern "C" void FUN_00559c14(Obj559c14* self)
{
    self->x50 = 1;
    self->v3();
}

// --- 0x5872bc: forward field +0x18 with both flags set to 0x1258e0
struct Obj5872bc { char p0[0x18]; int x18; };
extern "C" int FUN_001258e0(int a, int b, int c);
extern "C" int FUN_005872bc(Obj5872bc* self)
{
    return FUN_001258e0(self->x18, 1, 1);
}

// --- 0x41c88c: call with the current count, bump the count, return the old one
extern "C" int FUN_0041b64c(void* o, int a, int b);
struct S41c { char p0[0x4c]; int x4c; };
extern "C" int FUN_0041c88c(S41c* self, int v)
{
    int old = self->x4c;
    FUN_0041b64c(self, self->x4c, v);
    self->x4c++;
    return old;
}

// --- 0x47850c: true when bit `bit` of the u16 mask at +0x32a2 is clear
struct S47 { char p0[0x32a2]; u16 mask; };
extern "C" int FUN_0047850c(S47* self, int bit) { u32 m = self->mask; if (m & (1u << bit)) return 0; return 1; }

// --- 0x595784: byte 1 of 16-byte record i in the table at +0x1c4, 0 if no table
struct S595 { char p0[0x1c4]; u8* tab; };
extern "C" u8 FUN_00595784(S595* self, int i) { if (self->tab) return self->tab[1 + i * 16]; return 0; }

// --- 0x470178: zero five consecutive words (0xc400-based block offset keeps one base add)
extern "C" void FUN_00470178(char* s) { int* p = (int*)(s + 0xc400); p[0xb5]=0; p[0xb6]=0; p[0xb7]=0; p[0xb8]=0; p[0xb9]=0; }

// --- 0x3a1578: call a helper, then tail-call with the hash 0x23c17de7 (type id), 2, 0
extern "C" void FUN_003f4580(void* o);
extern "C" void* FUN_003f2b68(void* o, u32 k, int a, int b);
extern "C" void* FUN_003a1578(void* o) { FUN_003f4580(o); return FUN_003f2b68(o, 0x23c17de7, 2, 0); }

// --- 0x4e17c4: clear a field, init two sub-objects, tail-call the next function (0x4e17f0) on the third
extern "C" void FUN_004c3fac(void* o);
extern "C" void FUN_004e17f0(void* o);
extern "C" void FUN_004e17c4(char* s) { *(int*)(s+0x64) = 0; FUN_004c3fac(s+4); FUN_004c3fac(s+0x34); FUN_004e17f0(s+0xf0); }

// --- 0x502900: clear a 0x44-byte block at +0x2084 and two words at +0x20c8
extern "C" void __aeabi_memclr4(void*, int);
extern "C" void FUN_00502900(char* s) { __aeabi_memclr4(s + 0x2084, 0x44); int* p = (int*)(s+0x2000); p[0x32]=0; p[0x33]=0; }
