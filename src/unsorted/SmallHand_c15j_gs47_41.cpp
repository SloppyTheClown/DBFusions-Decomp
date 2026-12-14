// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 47, 2026-12-13) that match only with armcc 4.1.
// Dragon Ball Fusions gs list 47 matches (armcc 4.1)
typedef unsigned char u8;

// --- 0x3C2B7C: when flag 0x10 is set in this->sub, apply the selection by its type byte
struct Sel2b7c { int p0; int p4; u8 type; u8 p9[3]; int c; int b; int a; };
struct Sub2b7c { u8 p0[0x118]; u8 flags; };
struct Obj2b7c { u8 p0[0x24]; Sel2b7c* sel; u8 p28[0x64]; Sub2b7c* sub; };
extern "C" void FUN_003f3494(Obj2b7c* o);
extern "C" void FUN_003f2fc4(Obj2b7c* o, Sel2b7c* s, int on);
extern "C" void FUN_003f2948(Obj2b7c* o, int v, bool on);
extern "C" void FUN_003f2b68(Obj2b7c* o, int v, int on, int w);
static inline void ApplySelection(Obj2b7c* o, Sel2b7c* s, int on) {
    switch (s->type) {
    case 0: FUN_003f2fc4(o, s, on); break;
    case 1: FUN_003f2948(o, s->a, on); break;
    case 2: FUN_003f2b68(o, s->b, on, s->c); break;
    }
}
extern "C" void FUN_003c2b7c(Obj2b7c* o) {
    FUN_003f3494(o);
    if (o->sub->flags & 0x10) ApplySelection(o, o->sel, 1); // 0x10 = selection active flag
}

// --- 0x579060: open the resource handle; close it on success, report the failure unless quiet; 1 = ok
extern "C" char DAT_006d416c[]; // resource name string
extern "C" int FUN_002a63e0(int* handle);
extern "C" void FUN_002a63c8(int handle);
extern "C" void FUN_0057c594(int result);
struct Res9060 {
    const char* name; int handle;
    Res9060(const char* n) : name(n), handle(0) {}
    ~Res9060() { FUN_002a63c8(handle); }
    void Close() { FUN_002a63c8(handle); handle = 0; }
};
