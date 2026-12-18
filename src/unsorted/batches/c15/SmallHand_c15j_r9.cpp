// Game functions matched by hand (batch c15j, near-miss retry r9, 2026-12-13, armcc 5.04).
// gs round 9 hand matches (armcc 5.04)
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// --- 0x502FFC: two-step worker state machine (start, then poll and copy 3 results)
struct Obj2ffc { u8 pad[0x4710]; int st; u8 sub[1]; };   // 0x4710 = step state, 0x4714 = worker sub-object
extern "C" void FUN_0050571c(void* s);
extern "C" int FUN_005057b0(void* s);
extern "C" int FUN_0010cb88(void* s);
extern "C" void FUN_00505588(void* s, void* a, void* b, int n);
extern "C" void FUN_005074c0(void* s, void* a, void* b, int n);
extern "C" int FUN_00502ffc(Obj2ffc* o) {
    u8 a[12];
    u8 b[12];
    void* sub = o->sub;
    switch (o->st) {
    case 1:
        FUN_0050571c(sub);
        o->st++;
        break;
    case 2:
        if (FUN_005057b0(sub)) {
            if (FUN_0010cb88(sub)) {
                FUN_00505588(sub, a, b, 3);
                FUN_005074c0((u8*)o + 0x3130, a, b, 3);   // 0x3130 = result sub-object; 3 = element count
                o->st = 0;
                __nop();
            } else {
                o->st = 0;
            }
            return 1;
        }
        break;
    }
    if (o->st != 0) return 0;
    return 1;
}

// --- 0x4905D4: create a Sub51C524 child, attach it to the owner node and append it to the item list
struct Heap;
void* operator new(u32 size, Heap* heap);
struct Vec3f { float x, y, z; };
extern "C" Vec3f DAT_0077242c;
extern "C" Vec3f DAT_00772420;
struct Sub490 { virtual void V0(); virtual void V1(); virtual void Attach(void* parent); char p4[0x14]; int f18; void* f1c; };
extern "C" Sub490* _ZN9Sub51C524C2EiRK5Vec3fPS1_(void* mem, int kind, const Vec3f& size, Vec3f* pos);   // Sub51C524 base ctor
struct Owner490 { char* f0; Sub490* items[12]; u8 count; char p35[0x37]; Heap* heap; char* Node() { return f0 + 0x28; } };
extern "C" void FUN_0051beac(Sub490* s, int v);
extern "C" void FUN_0051be84(Sub490* s, int v);
extern "C" Sub490* FUN_004905d4(Owner490* self, int kind)
{
    Sub490* s = _ZN9Sub51C524C2EiRK5Vec3fPS1_(operator new(0x4a4, self->heap), kind, DAT_0077242c, &DAT_00772420);   // 0x4a4 = sizeof(Sub51C524)
    FUN_0051beac(s, 1);
    FUN_0051be84(s, 1);
    s->Attach(self->Node());
    s->f1c = self;
    s->f18 = self->count;
    self->items[self->count++] = s;
    return s;
}


// --- 0x3AB9F8: per-class reset by class name hash
extern "C" void FUN_00396a3c(void* sub, int a);
struct Inner3ab9f8 { char p[0x118]; u8 flags; };
struct Sub3ab9f8 { int a; Inner3ab9f8* ptr; void Reset(int v) { FUN_00396a3c(this, v); } void ClearBit() { ptr->flags &= ~4; /* bit 2 = active */ } };
struct Obj3ab9f8 { char p0[0x30]; u32 hash; char p34[0x4508 - 0x34]; Sub3ab9f8 sub; };   // sub at 0x4508
extern "C" void FUN_003ab9f8(Obj3ab9f8* o)
{
    if (o->hash == 0xb26c9162) o->sub.Reset(0); // class hash A
    if (o->hash == 0x54ca1b0d) o->sub.ClearBit(); // class hash B
}

// --- 0x57F2DC: compare the lazily loaded names of two objects
extern "C" int FUN_00100a2c(const u16* a, const u16* b);
struct Obj57f2dc;
extern "C" void FUN_002ad538(Obj57f2dc* o);
struct Obj57f2dc { char p[0x60]; const u16* f60; u8 pad64; bool init;   // 0x65 = name loaded
    void Ensure() { if (!init) FUN_002ad538(this); }
    const u16* Name() { Ensure(); return f60; } };
extern "C" bool FUN_0057f2dc(Obj57f2dc* a, Obj57f2dc* b)
{
    const u16* bv = b->Name();
    return FUN_00100a2c(a->Name(), bv) != 0;
}
