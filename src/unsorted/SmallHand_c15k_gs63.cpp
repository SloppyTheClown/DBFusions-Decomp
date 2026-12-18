// c15k list 63: second-pass hand matches
// c15k list 63: second-pass hand matches (armcc 5.04)
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;

// --- 0x4BC270: start a free one of the 4 pair slots for (a, b) and make it current
// Slot stride is 0x24 (retail: i*9*4). The pair is written with one stm at slot+0x20, so the
// second id lands on word 0 of the following slot (the word after the table for slot 3).
struct PairSlot4bc270 { int nextB; int used; int f8; int count; float timer; int f14; int handleA, handleB; int ids[1]; };
extern "C" void* DAT_006fbeec; // resource manager the handles come from
extern "C" int FUN_00153680(void* manager, int id);
struct PairTable4bc270 {
    PairSlot4bc270 slots[4]; int f90; int f94; int f98; int f9c; int current; // current at +0xa0
    void Start(int a, int b) {
        for (int i = 0; i < 4; i++) { // 4 slots
            if (slots[i].used == 0) {
                PairSlot4bc270* s = &slots[i];
                s->ids[0] = a; s->ids[1] = b;
                s->handleA = FUN_00153680(DAT_006fbeec, a);
                s->handleB = FUN_00153680(DAT_006fbeec, b);
                s->count = 0; s->timer = 0.0f;
                f98 = 0;
                current = i;
                return;
            }
        }
    }
};
extern "C" PairTable4bc270* DAT_006fbf80; // pair table singleton
extern "C" void FUN_004bc270(int a, int b) {
    if (DAT_006fbf80) DAT_006fbf80->Start(a, b);
}

// --- 0x52D28C / 0x537EB8: release a pooled object: destroy it in place and append its memory
// to the pool's free list, or delete it when the owner has no pool
struct Pooled52d28c { virtual ~Pooled52d28c(); };
struct FreeNode52d28c {
    FreeNode52d28c* prev; FreeNode52d28c* next;
    void SetPrev(FreeNode52d28c* p) { prev = p; }
    void SetNext(FreeNode52d28c* n) { next = n; }
};
struct Pool52d28c {
    char pad0[0x10]; FreeNode52d28c* head; FreeNode52d28c* tail; // free list at +0x10 / +0x14
    void PushBack(FreeNode52d28c* n) {
        if (head) {
            tail->next = n; n->prev = tail; n->SetNext(0);
            tail = n;
        } else {
            head = n; tail = n;
            n->SetPrev(0); n->SetNext(0);
        }
    }
};
struct Owner52d28c { char pad0[0x64]; Pool52d28c* pool; };
struct Owner537eb8 { char pad0[0x18]; Pool52d28c* pool; };
extern "C" void FUN_0052d28c(Owner52d28c* o, Pooled52d28c* p) {
    if (o->pool) {
        p->~Pooled52d28c();
        o->pool->PushBack((FreeNode52d28c*)p);
        return;
    }
    delete p;
}
extern "C" void FUN_00537eb8(Owner537eb8* o, Pooled52d28c* p) {
    if (o->pool) {
        p->~Pooled52d28c();
        o->pool->PushBack((FreeNode52d28c*)p);
        return;
    }
    delete p;
}

// --- 0x4E5CD0: two-phase step at +0x1304: phase 0 waits for FUN_004e503c, phase 1 applies v,
// rewinds to phase 0 and raises the global "applied" flag. Returns 1 on the frame it applies.
struct Phase4e5cd0 {
    int state; int timer;
    void Set(int next) { state = next; timer = 0; }
};
struct Obj4e5cd0 { char pad0[0x28c]; int value; char pad290[0x1304 - 0x290]; Phase4e5cd0 phase; };
struct Flags6fc118 { char pad0[0x60]; u8 applied; };
extern "C" Flags6fc118* DAT_006fc118;
extern "C" int FUN_004e503c(Obj4e5cd0* o, void* arg1); // nonzero once the wait is over
extern "C" void FUN_004e5a10(Obj4e5cd0* o, int arg1);
extern "C" int FUN_004e5cd0(Obj4e5cd0* o, int v) {
    Phase4e5cd0* s = &o->phase;
    switch (o->phase.state) {
    case 0:
        if (FUN_004e503c(o, (void*)v)) s->Set(1);
        break;
    case 1: {
        FUN_004e5a10(o, v);
        o->value = v;
        s->state = 0;
        s->timer = 0;
        Flags6fc118* g = DAT_006fc118;
        g->applied = 1;
        return 1;
    }
    }
    s->timer++;
    return 0;
}

// --- 0x46C8C4: play cue 0x13 on the current channel, save the 0x460-byte record to the backup
// copy, clear it and reset the state flags; then tell the parent state is dirty
extern "C" void* memset(void*, int, unsigned int);
struct Channel46c8c4 { char pad0[0x430]; void* player; char pad434[0x14]; }; // 0x18 stride from the table base
extern "C" char* DAT_006fd868; // channel table; current index at +0x508
extern "C" void FUN_00502130(void* player, int cue, int a, int b);
extern "C" void FUN_00177ff8(void* dst, const void* src, u32 size); // memcpy
struct Parent46c8c4 { char pad0[0x33dc]; u8 dirty; void SetDirty(u8 v) { dirty = v; } };
struct Record46c8c4 {
    u8 bytes[0x460];
    void Clear() { memset(bytes, 0, sizeof(bytes)); } // byte-typed, so armcc calls the unaligned __aeabi_memclr
};
struct Obj46c8c4 {
    char pad0[0x40]; Record46c8c4 record; Record46c8c4 backup; // +0x40 / +0x4a0
    char pad900[9]; u8 b909; u8 saved; u8 b90b; u8 b90c; u8 b90d;
    char pad90e[3]; u8 b911; char pad912[3]; u8 b915; char pad916[0x16]; int f92c;
    char pad930[0x4058]; Parent46c8c4* parent; // +0x4988
    void SetSaved(u8 v) { saved = v; }
    void SetB90b(u8 v) { b90b = v; }
};
extern "C" void FUN_0046c8c4(Obj46c8c4* o) {
    char* table = DAT_006fd868;
    FUN_00502130(((Channel46c8c4*)(table + *(int*)(table + 0x508) * 0x18))->player, 0x13, 0, 1); // cue 0x13
    o->SetSaved(1);
    o->SetB90b(0);
    FUN_00177ff8(&o->backup, &o->record, 0x460); // sizeof(Record46c8c4)
    o->record.Clear();
    o->f92c = 0; o->b911 = 0; o->b909 = 0; o->b90c = 0; o->b90d = 0; o->b915 = 0;
    o->parent->SetDirty(1);
}

// --- 0x385644: hide both sprites of the current channel's player, then look up this object's node
struct Object385644 { char pad0[0x88]; int node; };
extern "C" u8* FUN_00501ee8(void* player);
extern "C" u8* FUN_00501e7c(void* player);
extern "C" void FUN_00559930(u8* sprite, int mode);
extern "C" int FUN_003f2f10(Object385644* o, u32 hash);
extern "C" int FUN_0013cc54(int parent, u32 hash, int index);
// the channel table lookup has to be an inline getter: written in place, the object and the
// player swap registers
static inline void* CurrentPlayer385644() {
    char* table = DAT_006fd868;
    return ((Channel46c8c4*)(table + *(int*)(table + 0x508) * 0x18))->player; // 0x18-byte channels
}
extern "C" void FUN_00385644(Object385644* o) {
    void* player = CurrentPlayer385644();
    if (FUN_00501ee8(player)[0x51]) FUN_00559930(FUN_00501ee8(player), 0xf); // +0x51: visible; 0xf: hide
    if (FUN_00501e7c(player)[0x51]) FUN_00559930(FUN_00501e7c(player), 0xf);
    o->node = FUN_0013cc54(FUN_003f2f10(o, 0x1ed91fca), 0xba217693, -1); // name hashes
}
