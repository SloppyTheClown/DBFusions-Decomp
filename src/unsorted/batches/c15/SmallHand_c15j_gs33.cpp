// Game functions matched by hand (batch c15j, gs list 33, 2026-12-13, armcc 5.04).
// Dragon Ball Fusions list 33: matched 0x48-0x80 byte game functions (armcc 5.04)
typedef unsigned int u32;
typedef unsigned char u8;

// --- 0x4517b4: true when all seven flag entries (4 bytes apart from +0x5c) have bit 0 set
struct Flag4517b4 { u8 on : 1; u8 rest : 7; char pad[3]; };
struct Flags4517b4 { char p0[0x5c]; Flag4517b4 f[7]; };
struct Obj4517b4 { char p0[8]; Flags4517b4* x8; };
extern "C" bool FUN_004517b4(Obj4517b4* o)
{
    Flags4517b4* f = o->x8;
    for (int i = 0; i < 3; i++)
        if (!(f->f[i * 2].on && f->f[i * 2 + 1].on))
            return false;
    if (f->f[6].on)
        return true;
    return false;
}

// --- 0x486394: refresh up to n entries of the handle table starting at the saved cursor, bounded by the global range end
struct Range486394 { int base; int count; };
extern "C" Range486394 DAT_006fbee0;
extern "C" void FUN_0042f7f8(int obj, int a, int b);
extern "C" int FUN_00486394(char* o, int n)
{
    int i = *(int*)(o + 0x1024); // +0x1024: cursor into the handle table
    int end = DAT_006fbee0.base + DAT_006fbee0.count;
    int stop = i + n;
    end = (stop < end) ? stop : end;
    while (i < end) {
        FUN_0042f7f8(*(int*)(o + 0xe4 + i * 4), 1, 0); // +0xe4: handle table (int per entry)
        i++;
    }
    return 1;
}

// --- 0x4a8c44: start the size tween of the global view (from its current value to h, w), refresh it, mark it dirty
struct Obj4a8c44 { char p0[4]; float x4; char p8[0x9c0 - 8]; void** x9c0; char x9c4; };
struct Vt4a8c44 { void* v[4]; void (*f10)(void* o); }; // vtable slot +0x10: refresh
struct Cb4a8c44 { Vt4a8c44* vt; };
struct Flag4a8c44 { char p0[0x564]; char x564; };      // +0x564: redraw request flag
extern "C" Obj4a8c44* DAT_006fbef8;
extern "C" Flag4a8c44* DAT_006fd868;
extern "C" void FUN_0055a5dc();
extern "C" void FUN_0055bd40(void* p, void (*cb)(), float from, float a, float b);
static inline void SetRedraw4a8c44(char v) { DAT_006fd868->x564 = v; }
static inline void StartTween4a8c44(Obj4a8c44* g, float h, float w)
{
    FUN_0055bd40(&g->x4, FUN_0055a5dc, g->x4, h, w);
}
extern "C" void FUN_004a8c44(u32 w, float h)
{
    Obj4a8c44* g = DAT_006fbef8;
    if (g != 0) {
        StartTween4a8c44(g, h, (float)w);
        Cb4a8c44* c = (Cb4a8c44*)g->x9c0;
        c->vt->f10(c);
        SetRedraw4a8c44(1);
        g->x9c4 = 0;
    }
}

// --- 0x4c5e84: compare the current mode flag with "the global session is idle" (sub-object +0x4714 not busy, byte +0x27c0 clear)
struct A4c5e84 { char p0[0x314]; char x314[4]; };
struct B4c5e84 { char p0[0xc0]; unsigned char xc0; };
struct G4c5e84 { char p0[0x2700]; B4c5e84 x2700; char p27c1[0x4400 - 0x2700 - sizeof(B4c5e84)]; A4c5e84 x4400; };
extern "C" G4c5e84* DAT_006fd7e8;
extern "C" int FUN_00170488(int key);
extern "C" int FUN_0017fe60(void* p);
static inline A4c5e84* GetA4c5e84() { return &DAT_006fd7e8->x4400; }
static inline B4c5e84* GetB4c5e84() { return &DAT_006fd7e8->x2700; }
extern "C" int FUN_004c5e84(int key)
{
    int a = FUN_00170488(key);
    int b;
    if (DAT_006fd7e8 != 0 && FUN_0017fe60(GetA4c5e84()->x314) == 0 && GetB4c5e84()->xc0 == 0)
        b = 1;
    else
        b = 0;
    return a == b;
}

// --- 0x4fa000: create the 0x2a18-byte object (hash 0xbf9da386) on the owner's heap, using the global's +0x27d8 block
struct Heap;
void* operator new(u32 size, Heap* heap);
struct Obj4fa000 { char p0[0xec]; void* xec; };
extern "C" Heap* FUN_00501e54(void* o);
extern "C" void* FUN_003711a0(void* mem, Heap* h, u32 hash, void* p, int one);
struct Sub4fa000 { char p0[0x3d8]; char x3d8[4]; };
struct G4fa000 { char p0[0x2400]; Sub4fa000 x2400; };
static inline Sub4fa000* GetSub4fa000(G4fa000* g) { return &g->x2400; }
extern "C" void FUN_004fa000(Obj4fa000* o)
{
    G4fa000* g = (G4fa000*)DAT_006fd7e8;
    void* mem = operator new(0x2a18, FUN_00501e54(o));
    o->xec = FUN_003711a0(mem, FUN_00501e54(o), 0xbf9da386, GetSub4fa000(g)->x3d8, 1);
}

// --- 0x514220: flip between the two buffers: draw the back one, flush, then show the front one
struct G514220 { int buf[2]; int cur; };
extern "C" G514220 DAT_00764270;
extern "C" char DAT_006fe5d4;
extern "C" void FUN_0012b930(int v);
extern "C" void FUN_0012c0b8();
extern "C" void FUN_0012ba98();
extern "C" void FUN_0010c2d8(void* p, int v);
extern "C" void FUN_0012bec0();
static inline int Back514220() { G514220* g = &DAT_00764270; int i = 1 - g->cur; return g->buf[i]; }
static inline int Front514220() { return DAT_00764270.buf[DAT_00764270.cur]; }
extern "C" void FUN_00514220()
{
    FUN_0012b930(Back514220());
    FUN_0012c0b8();
    FUN_0012ba98();
    FUN_0010c2d8(&DAT_006fe5d4, 0);
    FUN_0010c2d8(&DAT_006fe5d4, 1);
    FUN_0012bec0();
    FUN_0012c0b8();
    FUN_0012ba98();
    FUN_0012b930(Front514220());
}

// --- 0x52cbb0: ctor: base Mid516BB4 kind 7, set scale, size = FUN_005967a8(res) * scale
struct Obj52cbb0 { void* vt; char p4[0x1c]; float x20; char p24[0x450 - 0x24]; void* x450; char p454[0x484 - 0x454]; float x484; char p488[4]; char x48c; };
extern "C" int DAT_006dee6c;
extern "C" Obj52cbb0* _ZN9Mid516BB4C1EhiPK5Vec3f(void* self, int kind, int a, const void* v);
extern "C" float FUN_005967a8(void* p);
extern "C" Obj52cbb0* FUN_0052cbb0(void* self, int a, const void* v, float scale)
{
    Obj52cbb0* o = _ZN9Mid516BB4C1EhiPK5Vec3f(self, 7, a, v);
    o->vt = &DAT_006dee6c;
    o->x484 = scale;
    o->x48c = 0;
    o->x20 = FUN_005967a8(o->x450) * o->x484;
    return o;
}

// --- 0x568b9c: release: base release, then free the two optional resources (owned flags at +0x10a/+0x10b)
extern "C" void FUN_001570d0(Heap* h, void* p);
struct Sub568b9c { void* x0; char p4[6]; unsigned char xa; unsigned char xb; Heap* xc; };
struct Obj568b9c { char p0[0xfc]; void* xfc; Sub568b9c x100; };
extern "C" void FUN_0055f4f4(void* o);
extern "C" void FUN_001238a0(void* p);
extern "C" void FUN_00123f8c(void* p);
extern "C" void FUN_00568b9c(Obj568b9c* o)
{
    FUN_0055f4f4(o);
    Sub568b9c* s = &o->x100;
    if (o->x100.xa != 0) {
        FUN_001238a0(o->x100.x0);
        FUN_001570d0(o->x100.xc, o->x100.x0);
    }
    if (s->xb != 0) {
        FUN_00123f8c(o->xfc);
        FUN_001570d0(o->x100.xc, o->xfc);
    }
}

// --- 0x56cc7c: close the current record (finish it first when its state is 0, 9 or idle 10), free it, clear the slot
struct Rec56cc7c { int x0; char p4[0x14]; int x18; };
struct Glob56cc7c { char p0[8]; Rec56cc7c* x8; Heap* xc; };
extern "C" Glob56cc7c DAT_006fe91c;
extern "C" void FUN_0056cec0(void* r);
extern "C" void FUN_00157684(void* r);
extern "C" void FUN_0056cc7c()
{
    void* none = 0;
    Glob56cc7c* g = &DAT_006fe91c;
    Rec56cc7c* r = g->x8;
    if (r->x0 == 0 || r->x0 == 9 || (r->x0 == 10 && r->x18 == 0)) {
        FUN_0056cec0(r);
        Rec56cc7c* a = r;
        __nop();
        FUN_00157684(a);
    }
    FUN_001570d0(g->xc, g->x8);
    g->x8 = (Rec56cc7c*)none;
    g->xc = (Heap*)none;
}

// --- 0x3aff84: flag 0x20 set: switch off all six child widgets, then refresh the sub-object; else switch off the main child
struct Kid3aff84 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Set(int on); };
struct Obj3aff84 { char p0[0xc]; Kid3aff84* kids[6]; Kid3aff84* main; char p28[0x304-0x28]; char sub[0x638-0x304]; u8 flags; };
extern "C" void FUN_003860ec(void* p);
extern "C" void FUN_003aff84(Obj3aff84* o)
{
    if (o->flags & 0x20) {
        u32 i = 0;
        do {
            o->kids[i]->Set(0);
        } while (++i < 6);
        FUN_003860ec(o->sub);
    } else {
        o->main->Set(0);
    }
}

// --- 0x38b460: dtor: set vtable, release the three owned resources (0x10 via FUN_004f7a4c, 0xc and 8 via FUN_004f863c), clear state
struct Obj38b460 { void* vtable; int f4; void* p8; void* pc; void* p10; };
extern "C" void* DAT_006d90d4[];
extern "C" void FUN_004f7a4c(void* p, void* arg);
extern "C" void FUN_004f863c(void* p);
extern "C" Obj38b460* FUN_0038b460(Obj38b460* o)
{
    void* none = 0;
    void* arg = none;
    o->vtable = DAT_006d90d4;   // vtable
    __schedule_barrier();
    if (o->p10) { FUN_004f7a4c(o->p10, arg); o->p10 = none; }
    if (o->pc) { FUN_004f863c(o->pc); o->pc = none; }
    o->f4 = (int)none;
    __schedule_barrier();
    if (o->p8) { FUN_004f863c(o->p8); o->p8 = none; }
    return o;
}

// --- 0x46150c: find the slot whose child has the given key, reset that child
struct Kid46150c { char p[0x30]; int key; char pad[0x8c - 0x34]; unsigned char b8c; char pad2[3]; int f90; int f94; };
struct Slot46150c { int a; Kid46150c* kid; };
struct Obj46150c { char p[0x38]; Slot46150c slots[0x180]; unsigned count; };
static inline Kid46150c* KidAt46150c(Obj46150c* o, unsigned i) { return o->slots[i].kid; }
extern "C" void FUN_0046150c(Obj46150c* o, int key)
{
    for (unsigned i = 0; i < o->count; i++) {
        Kid46150c* t = KidAt46150c(o, i);
        if (t && t->key == key) {
            Kid46150c* k = KidAt46150c(o, i);
            if (k->f94) k->f94 = 1;
            k->b8c = 0;
            return;
        }
    }
}

// --- 0x54ccd4: after the update, when the mode is unchanged, is 9 and no input flags are set, run the follow-up
struct Obj54ccd4 { char p[0xac]; u8 mode; char p2[0x1a4 - 0xad]; u8 flags; };
struct Glob54ccd4 { char p[0x2c]; u32 f2c; u32 f30; u32 f34; };
extern "C" Glob54ccd4 DAT_006fe8e4;
extern "C" void FUN_00544814(void* o);
extern "C" void FUN_00544f00(void* o);
extern "C" void FUN_0054ccd4(Obj54ccd4* o)
{
    if (o->flags & 1) {
        u8 old = o->mode;
        FUN_00544814(o);
        u8 mode = o->mode;
        if (old == mode && mode != 7 && mode == 9 && (DAT_006fe8e4.f2c | DAT_006fe8e4.f34) == 0)
            FUN_00544f00(o);
    }
}
