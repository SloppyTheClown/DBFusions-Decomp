// Game functions matched by hand (batch c15j, gs list 15, 2026-12-13, armcc 5.04).
// List 15 hand matches (armcc 5.04): assorted small game functions.
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

// --- 0x38d604: set mode bytes depending on a lookup (0x30f = query id)
struct Obj38d { char p0[0x4910]; u8 b910; u8 b911; u8 b912; };
extern "C" void* DAT_006fced8;
extern "C" void FUN_0036b94c(void* p);
extern "C" int FUN_00456bac(void* g, int id);
extern "C" void FUN_0038d604(Obj38d* o)
{
    FUN_0036b94c((char*)o + 0x7310);
    int r = FUN_00456bac(DAT_006fced8, 0x30f);
    if (r == 0) {
        o->b910 = 1;
        o->b912 = 1;
    } else {
        o->b910 = 4;
        o->b912 = 0;
    }
}

// --- 0x38ff6c: is the current slot's entry of type 0xab2c8f4e (type hash)
struct Ent38f { int p0[4]; u32 type; };
struct Obj38f1 { char p0[0x508]; int n; };
struct Obj38f0 { char p0[0x1d4]; Obj38f1* x; };
extern "C" int FUN_0038ff6c(Obj38f0* o)
{
    Obj38f1* x = o->x;
    if (x != 0 && x->n != 0) {
        Ent38f* e = *(Ent38f**)((char*)x + x->n * 24 + 0x430);
        u32 key = 0xab2c8f4eu;  // type hash
        if (e != 0 && key == e->type)
            return 1;
    }
    return 0;
}

// --- 0x39f77c: flush pending request (flag at 0x48); sub-manager sits at +0xf54
struct Mgr39f { char p0[0xf54]; char sub[1]; };
struct Pair39f { Mgr39f* a; int b; };
struct Obj39f { char p0[4]; Pair39f* q; char p8[0x40]; char flag; char p49[0x3f]; int x88; };
extern "C" void FUN_0039c5dc(void* base, void* req, int b, int z);
extern "C" void FUN_0039f77c(Obj39f* o)
{
    if (o->flag != 0) {
        Pair39f* q = o->q;
        Mgr39f* m = q->a;
        void* sub = m->sub;
        FUN_0039c5dc(sub, (char*)o + 0x48, q->b, 0);
        o->x88 = 0;
        o->flag = 0;
    }
}

// --- 0x3ce8c0: first-time init: set flag, call virtual slot 0x38 on child 8, then FUN_0035ef44(child, 2, 0)
struct Vt3ce { void* s[14]; void (*fn38)(void* self, int a); };
struct Child3ce { Vt3ce* vt; };
struct Par3ce { int p0; int p4; Child3ce* c8; };
struct Obj3ce { int p0; Par3ce* par; char p8[0x635]; u8 flag; };
extern "C" void FUN_0035ef44(Par3ce* p, int a, int b);
extern "C" void FUN_003ce8c0(Obj3ce* o)
{
    if (o->flag == 0) {
        int one = 1;
        o->flag = one;
        Child3ce* c = o->par->c8;
        c->vt->fn38(c, one);
        FUN_0035ef44(o->par, 2, 0);
    }
}


// --- 0x405fa4: store a float; if flagged and lookup succeeds, tail into FUN_00560474
struct Obj405 { char p0[0x174]; int x174; char p178[0x2c]; float f1a4; };
extern "C" char DAT_0077271c[];
extern "C" int FUN_0055ece4(void* tbl, int key);
extern "C" void FUN_00560474(float f, int object);
extern "C" void FUN_00405fa4(Obj405* o, int flag, float f)
{
    o->f1a4 = f;
    if (flag != 0) {
        char* tbl = DAT_0077271c;
        int found = FUN_0055ece4(tbl, o->x174);
        if (found != 0)
            FUN_00560474(f, found);
    }
}


// --- 0x524fd4: dispatch on a type byte (7..10) to the matching handler
struct Req524 { char p0[8]; u8 type; };
extern "C" int FUN_00528210(void* a, Req524* r, void* c, int z);
extern "C" int FUN_0052501c(void* a, Req524* r, void* c);
extern "C" int FUN_00526818(void* a, Req524* r, void* c, int z);
extern "C" int FUN_00529d10(void* a, Req524* r, void* c);
extern "C" int FUN_00524fd4(void* a, Req524* r, void* c)
{
    switch (r->type) {
    case 7: return FUN_00528210(a, r, c, 0);
    case 8: return FUN_0052501c(a, r, c);
    case 9: return FUN_00526818(a, r, c, 0);
    case 10: return FUN_00529d10(a, r, c);
    }
    return 0;
}

// --- 0x556828: clear the 0x16-entry-capped table at 0x79e8d8 and copy n bytes in
