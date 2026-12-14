// Game functions matched by hand (batch c15j, gs list 39, 2026-12-13, armcc 5.04).
// list 39 round: armcc 5.04 matches (verified with Repo/tools/match.py)
typedef unsigned int u32; typedef unsigned char u8;
struct Heap;
namespace std { class bad_alloc; }
void* operator new(u32 size, Heap* heap) throw(std::bad_alloc);
struct Ch91c { virtual void V0(); virtual void V1(); virtual void Attach(void* a); u8 p4[0x14]; int w18; void* w1c; };
struct Par91c { u8* base; u8 p4[0x30]; u8 b34; u8 p35[3]; Ch91c* slots[6]; u8 b50; u8 p51[0x1b]; Heap* heap; };
extern "C" u8 DAT_00772420;
extern "C" Ch91c* FUN_0052cbb0(void* mem, void* a, float f, void* b);
extern "C" void FUN_0051beac(Ch91c* c, int v);
extern "C" void FUN_0051be84(Ch91c* c, int v);
// --- 0x49091c: allocate a 0x490-byte child from the parent's heap, build it, attach it to base+0x28 and append it to the parent's slot list
// (the alias local 'child' gives retail's vcall register order: vt fetched before the base load)
extern "C" Ch91c* FUN_0049091c(Par91c* p, void* arg) {
    void* mem = operator new(0x490, p->heap);
    Ch91c* c = FUN_0052cbb0(mem, arg, 1.0f, &DAT_00772420);
    FUN_0051beac(c, 1);
    FUN_0051be84(c, 1);
    Ch91c* child = c;
    child->Attach(p->base + 0x28);
    c->w1c = p;
    c->w18 = p->b34;
    p->slots[p->b50++] = c;
    return c;
}

extern "C" char* FUN_0053c120(void* self, void* a, void* b);
extern "C" char* FUN_005445ac(void* p, void* b);
extern "C" void FUN_00300660(char* dst, const char* src);
extern "C" int FUN_00128c5c(const char* name);
extern "C" void* DAT_006df7e0[];
struct Touch54cad0 { char p0[0x18]; char name[0x40]; int hash; };
struct Flags54cad0 { u8 f0 : 1; u8 f1 : 1; u8 active : 1; };
struct Obj54cad0 {
    void* vt; char p4[0x1a4]; int x1a8; int x1ac; Touch54cad0 touch; Obj54cad0* self20c;
    char p210[0x1c8]; float f3d8; union { u32 word; Flags54cad0 bits; } flags;
};
// Touch block name setter: copies the name then stores its hash (same pattern as other touch-area ctors)
static inline void SetName54cad0(Touch54cad0* t, const char* name)
{
    FUN_00300660(t->name, name);
    t->hash = FUN_00128c5c(t->name);
}
// --- 0x54cad0: ctor for the 'bar_touch' touch object: base ctor, vtable, clears, sub-ctor at +0x1b0, active flag (bit 2), name
extern "C" Obj54cad0* FUN_0054cad0(void* self, void* a, void* b)
{
    Obj54cad0* o = (Obj54cad0*)FUN_0053c120(self, a, b);
    o->vt = DAT_006df7e0;
    o->x1a8 = 0;
    o->x1ac = 0;
    Obj54cad0* q = (Obj54cad0*)(FUN_005445ac(&o->touch, b) - 0x1b0);
    q->f3d8 = 0.0f;
    q->flags.word = 0;
    q->flags.bits.active = 1;
    SetName54cad0(&q->touch, "bar_touch");
    q->self20c = q;
    return q;
}
