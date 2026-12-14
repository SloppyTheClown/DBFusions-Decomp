// Small game functions matched by hand (batch c15i, gs list 2, 2026-12-12). Names and layouts
// are placeholders; every offset comes from the retail code.
typedef unsigned int u32;

// --- 0x5876C0: optional table lookup, entries start at +0x1c, 4 bytes each.
// The offset must be a named local (`off`) to get retail's separate `mov r2,#0x1c`.
struct Obj5876 { char p0[0x188]; char* table; };
extern "C" int FUN_005876c0(Obj5876* o, int index)
{
    char* t = o->table;
    if (t) { int off = 0x1c + index * 4; return *(int*)(t + off); }
    return 0;
}
// --- 0x5957C0 / 0x5957F4 / 0x595828: same shape, 16-byte entries, field +4 / +8 / +0xc
struct Obj5957 { char p0[0x1c4]; char* table; };
extern "C" int FUN_005957c0(Obj5957* o, int index)
{
    char* t = o->table;
    if (t) { int off = 4 + index * 16; return *(int*)(t + off); }
    return 0;
}
extern "C" int FUN_005957f4(Obj5957* o, int index)
{
    char* t = o->table;
    if (t) { int off = 8 + index * 16; return *(int*)(t + off); }
    return 0;
}
extern "C" int FUN_00595828(Obj5957* o, int index)
{
    char* t = o->table;
    if (t) { int off = 0xc + index * 16; return *(int*)(t + off); }
    return 0;
}

// --- 0x4C9928 / 0x4C9950 / 0x4CA618: scale a count by a global tuning float.
// The local `t = &root->tuning` keeps retail's separate `add r1,#0xc4`.
struct Tuning4c9 { char p0[0x8c]; float f8c; float f90; float f94; float f98; };
struct Root4c9 { char p0[0x10c4]; Tuning4c9 tuning; };
extern "C" Root4c9* DAT_006fbeec; // global config root
extern "C" int FUN_004c9928(int n) { Tuning4c9* t = &DAT_006fbeec->tuning; return (int)t->f8c * n; }
extern "C" int FUN_004c9950(int n) { Tuning4c9* t = &DAT_006fbeec->tuning; return (int)t->f90 * n; }
extern "C" int FUN_004ca618(int n) { Tuning4c9* t = &DAT_006fbeec->tuning; return (int)t->f98 * n; }

// --- 0x3B2178: flags of slot[which==0]
struct Slot3b2 { char p0[0x170]; unsigned char flags; };
struct O3b2 { char p0[0x44]; Slot3b2* slot[2]; };
extern "C" int FUN_003b2178(O3b2* o, int which)
{
    int i = 0;
    if (which == 0) i = 1;
    return o->slot[i]->flags & 1;
}

// --- 0x3DF890: init the member at +0x604, then tail-call the next function
extern "C" void FUN_003c413c(void* p);
extern "C" void* FUN_003df8b0(void* p);
extern "C" void* FUN_003df890(char* o)
{
    FUN_003c413c(o + 0x604);
    return FUN_003df8b0(o);
}

// --- 0x3E3B68: run an init over the 2 elements (0x6c bytes each) of the part at +0x4500
struct Elem3e3 { char p0[0x6c]; };
struct Part3e3 { char p0[0x10]; Elem3e3 arr[2]; };
struct O3e3 { char p0[0x4500]; Part3e3 part; };
extern "C" void FUN_0037fd18(Elem3e3* e);
extern "C" void FUN_003f3494(void* o);
extern "C" void FUN_003e3b68(O3e3* o)
{
    Part3e3* p = &o->part;
    for (u32 i = 0; i < 2; i++) FUN_0037fd18(&p->arr[i]);
    FUN_003f3494(o);
}

// --- 0x40BCC8: pop one entry (0x2e0 bytes each, base +0x2f0) off the stack counter at +0xb90, forward to the worker
extern "C" void FUN_0040bd00(void* a, void* b, int c, int d);
extern "C" void FUN_0040bcc8(char* o, int a, int b)
{
    int n = *(int*)(o + 0xb90);
    if (n > 0) { n--; *(int*)(o + 0xb90) = n; }
    FUN_0040bd00(o + 0xe14, o + 0x2f0 + n * 0x2e0, a, b);
}
// --- 0x41EC00: run the same handler for mode 1 then tail-call with mode 4
extern "C" void FUN_0041ec20(void* o, int mode);
extern "C" void FUN_0041ec00(void* o)
{
    FUN_0041ec20(o, 1);
    return FUN_0041ec20(o, 4);
}
// --- 0x427F00: tail-call with a looked-up object first
extern "C" void* FUN_00422ef0(void* o);
extern "C" void FUN_00427f28(void* a, void* b, int c, int d);
extern "C" void FUN_00427f00(void* o, int a, int b)
{
    return FUN_00427f28(FUN_00422ef0(o), o, a, b);
}
// --- 0x434C14: forwarding wrapper that adds a constant 4th argument (2)
extern "C" int FUN_00434c1c(int a, int b, int c, int d);
extern "C" int FUN_00434c14(int a, int b, int c) { return FUN_00434c1c(a, b, c, 2); }
// --- 0x46CA7C: OR flag bits into a halfword of a 12-byte record (base +0x14) in the sub-block at +0x4988
struct O46c { char p0[0x4988]; char* inner; };
extern "C" void FUN_0046ca7c(O46c* o, int i, unsigned short bits)
{
    char* in = o->inner;
    int off = 0x14 + i * 12;
    *(unsigned short*)(in + off) |= bits;
}
// --- 0x477A98: store event id 0x309 in the sub-object at +0x25e8
struct In477 { char p0[0x528]; int x528; };
struct O477b { char p0[0x25e8]; In477* sub; };
extern "C" void FUN_00477a98(O477b* o) { In477* s = o->sub; s->x528 = 0x309; }
