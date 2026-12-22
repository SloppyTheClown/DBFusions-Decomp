// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Ref;
struct RefV {
    void* d[4];
    void (*rel)(Ref*);
};
struct Ref {
    RefV* vt;
};
struct O {
    char p[0x1e];
    u8 busy;
    char q[0xcd];
    char w[0x20c];
    void* root;
    char z[8];
    struct Bf {
        u32 lo : 8;
        u32 st : 4;
        u32 cnt : 8;
        u32 hi : 12;
        void Set(int k) {
            cnt = 0;
            st = k;
        }
    }
    b;
    void Next(int k) {
        b.Set(k);
    }
};
extern "C" char* DAT_006fd854;
extern "C" void FUN_00501934(char*, int);
extern "C" void FUN_0035fff0();
extern "C" void FUN_00516894(void*);
extern "C" void FUN_00501edc();
extern "C" void FUN_005020dc();
extern "C" void FUN_004f5e90(void*, void*, void*);
extern "C" void FUN_004f5e84(void*, void*, void*);
extern "C" void* FUN_00111e04(int);
extern "C" const char* Nop_Call(const char*);
extern "C" void* FUN_004f5ea0(void*, const char*, void*, int, int);
static inline void Rel(char* w) {
    FUN_00516894(w);
    if (AT(void*, w, 0x38)) {
        char* s = w + 0x20;
        FUN_00516894(s);
        Ref* r = AT(Ref*, s, 0x20);
        if (r) r->vt->rel(r);
    }
}

// --- 0x4FCFEC: scene step: waits eight frames, builds the root
extern "C" bool FUN_004fcfec(O* o) {
    bool r = true; char* g = DAT_006fd854;
    switch (o->b.st) {
    case 0: FUN_00501934(g, 1); o->Next(1); goto end;
    case 1: if (o->b.cnt++ >= 8) { { O::Bf f = o->b; f.Set(2); o->b = f; } } break;
    case 2: if (!o->busy) o->b.st = 3; break;
    case 3: FUN_0035fff0(); Rel(o->w); FUN_004f5e90(o->w, (void*)FUN_00501edc, o); FUN_004f5e84(o->w, (void*)FUN_005020dc, o); void* h = FUN_00111e04(1); o->root = FUN_004f5ea0(o->w, Nop_Call("root"), h, 0, 3); o->b.st = 4; break;
    case 4: r = false; break;
    }
    end: return r;
}
