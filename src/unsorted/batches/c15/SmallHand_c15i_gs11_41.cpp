// armcc: 4.1
// Game functions matched by hand (batch c15i, gs list 11, 2026-12-13) that match only with armcc 4.1.
// gs list 11 hand matches that need armcc 4.1. Placeholder struct names carry the address they were seen at.
typedef unsigned int u32;

// --- 0x388a30: reset sub-object (+0x10) to id, show/hide two nodes by id, then refresh with a
struct Node388;
struct Node388Vt { void* p0[14]; void (*f38)(Node388*, int); };   // +0x38: set visible
struct Node388 { Node388Vt* vt; };
struct Sub388;
struct Sub388Vt { void* p0[2]; void (*f8)(Sub388*); };            // +0x8: clear
struct Sub388 { Sub388Vt* vt; char p4[0x304]; int f308; };
struct Obj388 { char p0[0x10]; Sub388 sub; char p31c[0x334 - 0x31c]; Node388* n334; Node388* n338; };
extern "C" void FUN_003885a0(Obj388* self, int a);
extern "C" void FUN_0038652c(Sub388* s, int id, int a, int b);
extern "C" void FUN_003857e0(Sub388* s, int on);
extern "C" void FUN_003888a4(Obj388* self, int a);
extern "C" void FUN_00388afc(Obj388* self, int a);

// Constant args through an inline helper: armcc hoists them into callee-saved regs like retail.
static inline void Reset(Sub388* s, int id, int a, int b, int zero)
{
    s->vt->f8(s);
    if (id) {
        s->f308 = zero;
        FUN_0038652c(s, id, a, b);
        FUN_003857e0(s, 1);
    }
}

extern "C" void FUN_00388a30(Obj388* self, int a, int id)
{
    FUN_003885a0(self, a);
    Sub388* s = &self->sub;
    Reset(s, id, -1, -1, 0);                      // -1, -1: default params of FUN_0038652c
    if (id) {
        self->n334->vt->f38(self->n334, 1);
        self->n338->vt->f38(self->n338, 1);
    } else {
        self->n334->vt->f38(self->n334, 0);
        self->n338->vt->f38(self->n338, 0);
    }
    FUN_003888a4(self, a);
    FUN_00388afc(self, a);
}

// --- 0x3ad500: set gauge to cur; show "+N"/"-N" (cur-prev) in text node, or hide it when equal
struct Node3ad;
struct Node3adVt { void* p0[14]; int (*f38)(Node3ad*, int); };     // +0x38: set visible
struct Node3ad { Node3adVt* vt; };
extern "C" void FUN_001256ac(void* p, u32 v, int a, int b);
extern "C" void FUN_0013cf90(Node3ad* n, int a);                    // a: color index (0 up, 1 down)
extern "C" int FUN_00100094(wchar_t* buf, int size, const wchar_t* fmt, ...);   // swprintf
extern "C" int FUN_0013cbe0(Node3ad* n, const wchar_t* text, int a, int b);

static inline int SetDiff(Node3ad* text, u32 cur, u32 prev)
{
    text->vt->f38(text, 1);
    wchar_t buf[0x10];                            // 16 wide chars, size passed to swprintf
    if (cur > prev) {
        FUN_0013cf90(text, 0);
        FUN_00100094(buf, 0x10, L"+%i", cur - prev);
    } else {
        FUN_0013cf90(text, 1);
        FUN_00100094(buf, 0x10, L"-%i", prev - cur);
    }
    return FUN_0013cbe0(text, buf, 1, 0);
}
extern "C" int FUN_003ad500(void* self, void* gauge, Node3ad* text, u32 cur, u32 prev)
{
    void* g = gauge;
    FUN_001256ac(g, cur, 1, 0);
    if (cur == prev) return text->vt->f38(text, 0);
    return SetDiff(text, cur, prev);
}
