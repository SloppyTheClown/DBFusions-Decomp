// Game functions matched by hand (batch c15j, gs list 26, 2026-12-13, armcc 5.04).
// gs list 26 hand matches (armcc 5.04): 0x43F678, 0x4C8D0C, 0x3D351C, 0x3902FC, 0x44938C

typedef unsigned int u32;

struct Slots43f {
    char p0[0xd9c];
    int battle;      // +0x4d9c  group "" name "battle"
    int battleFar;   // +0x4da0  group "" name "battle_far"
    int sky;         // +0x4da4  group "" name "sky"
    int hide;        // +0x4da8  group "" name "hide"
    int batmaxMax;   // +0x4dac  group "batmax" name "max"
    int batmaxSky;   // +0x4db0  group "batmax" name "sky"
    int comm;        // +0x4db4  group "comm"
};
struct Obj43f {
    char p0[0x7c];
    int current;     // +0x7c
    char p80[0x4000 - 0x80];
    Slots43f s;      // +0x4000
};

extern "C" int FUN_00303144(const char* a, const char* b); // strcmp
extern "C" __softfp void FUN_0043c2c0(Obj43f* o, int a, const char* name, int c, float f);

// --- 0x43F678: remember the current id for a named slot, then forward
extern "C" __softfp void FUN_0043f678(Obj43f* o, int a, const char* name, const char* group, int c, float f)
{

    if (FUN_00303144(group, "") == 0) {
        if (FUN_00303144(name, "battle") == 0) o->s.battle = o->current;
        else if (FUN_00303144(name, "sky") == 0) o->s.sky = o->current;
        else if (FUN_00303144(name, "battle_far") == 0) o->s.battleFar = o->current;
        else if (FUN_00303144(name, "hide") == 0) o->s.hide = o->current;
    } else if (FUN_00303144(group, "batmax") == 0) {
        if (FUN_00303144(name, "max") == 0) o->s.batmaxMax = o->current;
        else if (FUN_00303144(name, "sky") == 0) o->s.batmaxSky = o->current;
    } else if (FUN_00303144(group, "comm") == 0) {
        o->s.comm = o->current;
    }
    FUN_0043c2c0(o, a, name, c, f);
}

typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* DAT_006dd324[]; // vtable of the holder (0x4C8D0C)
extern "C" void* DAT_006dd2e4[]; // vtable of one slot

struct Slot4c8 {
    void** vtable;       // +0x000
    int data[0x53];      // +0x004 0x14c bytes cleared
    int f150;            // +0x150
    float f154;          // +0x154
    int f158;            // +0x158
    int f15c;            // +0x15c
};                       // 0x160 bytes
struct Holder4c8 {
    void** vtable;       // +0x000
    u8 b4;               // +0x004
    int f8;              // +0x008
    int fc;              // +0x00c
    Slot4c8 a, b, c;     // +0x010 / +0x170 / +0x2d0
    int f430;            // +0x430
    Slot4c8 d, e, f;     // +0x434 / +0x594 / +0x6f4
    int f854;            // +0x854
};

static inline void InitSlot(Slot4c8* s)
{
    s->vtable = DAT_006dd2e4;
    for (int i = 0; i < 0x53; i++) s->data[i] = 0;
    s->f150 = 0;
    s->f154 = 0.0f;
    s->f158 = 0;
    s->f15c = 0;
}

// --- 0x4C8D0C: holder ctor
extern "C" Holder4c8* FUN_004c8d0c(Holder4c8* h)
{
    h->vtable = DAT_006dd324;
    InitSlot(&h->a);
    InitSlot(&h->b);
    InitSlot(&h->c);
    InitSlot(&h->d);
    InitSlot(&h->e);
    InitSlot(&h->f);
    h->b4 = 0;
    h->f8 = 0;
    h->fc = 0;
    h->f430 = 0;
    h->f854 = 0;
    return h;
}


typedef unsigned char u8;
typedef unsigned int u32;
extern "C" int FUN_00303144(const char* a, const char* b); // strcmp
struct Ev3d3 {
    char p0[0x64]; int key;
    char p68[0x1b0 - 0x68]; char name[1];
    int Is(const char* n) { return FUN_00303144(name, n) == 0; }
};
struct Part3d3 { char p0[0x23c]; int f23c; };
struct Node3d3 { char p0[0x64]; int group; };
struct Holder3d3 { char p0[8]; Node3d3* node; };
struct Child3d3 { char p0[0x4911]; u8 state; };
struct Obj3d3 {
    char p0[0x18]; void* lookup;
    char p1c[0x10a8 - 0x1c]; Part3d3* parts[(0x557c - 0x10a8) / 4];
    int pickKey;     // +0x557c
    u8 picked;       // +0x5580
    char p5581[3];
    Ev3d3* pickEv;   // +0x5584
};
extern "C" int DAT_006fe9b8;
extern "C" Holder3d3* FUN_003f2f10(Obj3d3* o, u32 hash);
extern "C" Node3d3* FUN_0013cc5c(Node3d3* n, u32 hash, int group);
extern "C" void FUN_005414b0(Node3d3* n, u32 hash, int a, int b, int c, int d);
extern "C" Child3d3* FUN_00158e28(void* lookup, u32 hash);
extern "C" void FUN_003f2fc4(Obj3d3* o);

// --- 0x3D351C: kind 2 "default01" updates the part's node; kind 0 "default01" records the pick, "back" leaves
extern "C" int FUN_003d351c(Obj3d3* o, Ev3d3* ev, int kind)
{
    const int one = 1;
    int ret = one;
    switch (kind) {
    case 2:
        if (ev->Is("default01")) {
            Obj3d3* self = o; // alias: puts the `mov r0, r5` before the index math
            Part3d3* part = self->parts[ev->key];
            if (part == 0) break;
            Node3d3* n = FUN_003f2f10(self, 0x30079147)->node;           // node name hashes
            n = FUN_0013cc5c(n, 0x10228dc9, n->group);
            if (n == 0) break;
            n = FUN_0013cc5c(n, 0x80caec45, n->group);
            if (n == 0) break;
            FUN_005414b0(n, 0x1a3c0c77, 0, 0, DAT_006fe9b8, part->f23c);
        }
        break;
    case 0:
        if (ev->Is("default01")) {
            o->pickKey = ev->key;
            o->pickEv = ev;
            o->picked = one;
        } else if (ev->Is("back")) {
            FUN_00158e28(o->lookup, 0x6a658e6c)->state = 6; // child name hash, state 6
            FUN_003f2fc4(o);
        }
        break;
    }
    return ret;
}

typedef unsigned int u32;
struct Big390 { char p0[0x33fcc]; void* extra; };
struct Obj390 {
    void* vt;
    char p4[0x2c - 4];
    int tex[0x16];      // +0x2c
    int texFlag[0x16];  // +0x84
    int sub[8];         // +0xdc
    int subId[8];       // +0xfc
    int f11c;           // +0x11c
    int f120;           // +0x120
};
extern "C" void* DAT_006d9280[];     // vtable of the 0x3902FC class
extern "C" void* DAT_006fee34;
extern "C" void* DAT_006fef00;       // texture manager
extern "C" void FUN_00509930(void* mgr, int id);
extern "C" void FUN_001180b4(void* mgr, int h);
extern "C" void FUN_0010cb48(void* mgr, int h);
extern "C" void FUN_00123f8c(int object);
extern "C" void* FUN_0039cadc(void* p);
extern "C" char* _ZN12Member3A5FF4D2Ev(char* p);
extern "C" void* _ZN10Base5169C0D1Ev(void* p);

// --- 0x3902FC: dtor
extern "C" void* FUN_003902fc(Obj390* o)
{
    void** vt = DAT_006d9280; // local: keeps the vtable first in the literal pool
    o->vt = vt;
    for (u32 i = 0; i < 8; i++)
        if (o->sub[i]) FUN_00509930(DAT_006fee34, o->subId[i]);
    int zero = 0;
    for (u32 i = 0; i < 0x16; i++) {
        if (o->texFlag[i]) o->texFlag[i] = zero;
        if (o->tex[i]) {
            FUN_001180b4(DAT_006fef00, o->tex[i]);
            FUN_0010cb48(DAT_006fef00, o->tex[i]);
            o->tex[i] = zero;
        }
    }
    for (u32 i = 0; i < 8; i++) {
        if (o->sub[i]) {
            FUN_001180b4(DAT_006fef00, o->sub[i]);
            FUN_0010cb48(DAT_006fef00, o->sub[i]);
            o->sub[i] = zero;
        }
    }
    if (o->f11c) {
        if (o->f120) FUN_00123f8c(o->f120);
        FUN_001180b4(DAT_006fef00, o->f11c);
        FUN_0010cb48(DAT_006fef00, o->f11c);
        o->f11c = zero;
    }
    Big390* b = (Big390*)o;
    if (b->extra) {
        void* p = FUN_0039cadc(b->extra);
        __nop();
        __nop();
        operator delete(p);
        b->extra = 0;
    }
    return _ZN10Base5169C0D1Ev(_ZN12Member3A5FF4D2Ev((char*)o + 0x128) - 0x128);
}

typedef unsigned int u32;
struct Entry449 { unsigned char used; char p1[0x10 - 1]; int handle; };
struct Obj449 {
    void* vt;
    char p4[0x2c - 4];
    int tex0;              // +0x2c
    int p30;
    int tex1;              // +0x34
    int p38;
    int tex2;              // +0x3c
    int p40;
    Entry449* entries[0x30];   // +0x44
    char p104[0x324 - 0x104];
    int f324;              // +0x324
    int f328;              // +0x328 (-1 = none)
};
extern "C" void* DAT_006dca3c[];     // vtable of the 0x44938C class
extern "C" char DAT_0077271c[];      // handle registry
extern "C" void* DAT_006fef00;       // texture manager
extern "C" int FUN_0055ece4(void* registry, int handle);
extern "C" void FUN_0056840c(int object);
extern "C" void FUN_005012f4(int handle);
extern "C" void FUN_004f7a4c(int id, int arg);
extern "C" void FUN_0010cb48(void* mgr, int h);
extern "C" void* _ZN10Base5169C0D1Ev(void* p);

// --- 0x44938C: dtor
extern "C" void* FUN_0044938c(Obj449* o)
{
    u32 i;          // declared before zero: gives retail r5/r7 allocation
    int zero = 0;
    o->vt = DAT_006dca3c;
    for (i = 0; i < 0x30; i++) {
        if (o->entries[i]->handle) {
            if (int found = FUN_0055ece4(DAT_0077271c, o->entries[i]->handle)) {
                FUN_0056840c(found);
                FUN_005012f4(o->entries[i]->handle);
            }
            o->entries[i]->handle = zero;
            o->entries[i]->used = zero;
        }
    }
    if (o->f324) {
        if (int found = FUN_0055ece4(DAT_0077271c, o->f324)) {
            FUN_0056840c(found);
            int h = o->f324;
            __nop();
            FUN_005012f4(h);
        } else {
            o->f324 = zero;
        }
    }
    if (o->f328 != -1) {
        FUN_004f7a4c(o->f328, 0);
        o->f328 = -1;
    }
    for (i = 0; i < 0x30; i++) {
        if (o->entries[i]) {
            operator delete(o->entries[i]);
            o->entries[i] = 0;
        }
    }
    if (o->tex0) { FUN_0010cb48(DAT_006fef00, o->tex0); o->tex0 = zero; }
    if (o->tex1) { FUN_0010cb48(DAT_006fef00, o->tex1); o->tex1 = zero; }
    if (o->tex2) { FUN_0010cb48(DAT_006fef00, o->tex2); o->tex2 = zero; }
    return _ZN10Base5169C0D1Ev(o);
}

