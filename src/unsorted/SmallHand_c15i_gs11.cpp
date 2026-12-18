// Game functions matched by hand (batch c15i, gs list 11, 2026-12-13, armcc 5.04).
// gs list 11 hand matches (armcc 5.04). Placeholder struct names carry the address they were seen at.
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

// ---- shared callees / globals ----
extern "C" int DAT_006fef00;                      // global handle owner passed to the handle-release calls
extern "C" void FUN_001180b4(int owner, int handle);
extern "C" void FUN_0010cb48(int owner, int handle);
extern "C" void FUN_003e4d4c(void* p);
extern "C" void FUN_00109d98(...);                // called with a child object in 0x387270, with nothing in 0x103fa8
extern "C" void FUN_0038b230(void* p, u32 id);
extern "C" void FUN_0038ad5c(void* p, int id);
extern "C" int FUN_00128c5c(const char* name);   // name -> hash id
extern "C" void FUN_001257f4(void* n, int a, int b);

// Slot owning a handle; deleted with FUN_003e4d4c + operator delete (0x387270, 0x3bbfdc).
struct Slot3bb { void* vt; int handle; int refs; };

// --- 0x103fa8: shutdown step: drain a queue, run cleanups under a temporary heap, free three DAT_006fd7d0 buffers
struct Heap103;
extern "C" Heap103* DAT_006fecdc;                 // current heap
extern "C" void FUN_001045d8(void);
extern "C" int FUN_00104774(void);
extern "C" void FUN_001044f0(void);
extern "C" Heap103* FUN_00111e04(int a);
extern "C" void FUN_0010488c(void);
extern "C" void FUN_00104804(void);
extern "C" void FUN_001080d4(void);
extern "C" void FUN_00104474(void);
extern "C" void FUN_001043f0(void);
extern "C" void FUN_0012dee4(void);
extern "C" void FUN_001570d0(Heap103* h, void* p);
extern "C" void FUN_001049f8(void);
struct Bufs6fd7d0 { void* p0; void* p4; void* p8; };
extern "C" Bufs6fd7d0 DAT_006fd7d0;

extern "C" void FUN_00103fa8(void)
{
    FUN_001045d8();
    int more;
    do {
        more = FUN_00104774();
        FUN_001044f0();
    } while (more);
    Heap103* old = DAT_006fecdc;
    DAT_006fecdc = FUN_00111e04(1);
    FUN_0010488c();
    FUN_00104804();
    FUN_00109d98();
    FUN_001080d4();
    FUN_00104474();
    DAT_006fecdc = old;
    FUN_001043f0();
    FUN_0012dee4();
    if (DAT_006fd7d0.p8) { FUN_001570d0(DAT_006fecdc, DAT_006fd7d0.p8); DAT_006fd7d0.p8 = 0; }
    if (DAT_006fd7d0.p4) { FUN_001570d0(DAT_006fecdc, DAT_006fd7d0.p4); DAT_006fd7d0.p4 = 0; }
    if (DAT_006fd7d0.p0) { FUN_001570d0(DAT_006fecdc, DAT_006fd7d0.p0); DAT_006fd7d0.p0 = 0; }
    FUN_001049f8();
}

// --- 0x387270: dtor body of a 0x310-byte object: release child (flag bit 0) and two handle slots unless flag bit 3
extern "C" void FUN_003860ec(void* self);
extern "C" void* DAT_006d8f28[];                  // vtable
struct Child87;
struct Child87Vt { void* p0; void (*f4)(Child87*); };
struct Child87 { Child87Vt* vt; };
struct Obj387 { void** vt; char p4[0xc]; Child87* child; char p14[0x300 - 0x14]; Slot3bb* slots[2]; char p308[4]; u8 flags; };

extern "C" Obj387* FUN_00387270(Obj387* self)
{
    int flags = self->flags;
    self->vt = DAT_006d8f28;
    if (!(flags & 8)) {                           // bit 3: already torn down
        FUN_003860ec(self);
        if (self->child && (self->flags & 1)) {   // bit 0: owns child
            FUN_00109d98(self->child);
            if (self->child) self->child->vt->f4(self->child);
        }
        for (u32 i = 0; i < 2; i++) {
            Slot3bb* s = self->slots[i];
            if (s) {
                if (s->handle) {
                    if (s->refs) { s->refs--; FUN_001180b4(DAT_006fef00, s->handle); }
                    FUN_0010cb48(DAT_006fef00, s->handle);
                    s->handle = 0;
                }
                if (self->slots[i]) { s = self->slots[i]; FUN_003e4d4c(s); delete (char*)s; }
            }
        }
    }
    return self;
}

// --- 0x3bbfdc: dtor of a class derived from the 0x310-byte base (0x387270): free three handle slots, then base D2
extern "C" void* DAT_006da4d8[];                  // vtable
struct Member387270 { int data[0x310 / 4]; };
extern "C" void* _ZN12Member387270D2Ev(void* self);
struct Obj3bb : Member387270 {
    int f310; int f314; Slot3bb* slots[3];
    // Written as a member so armcc orders the literal pool like retail.
    void Teardown()
    {
        *(void***)this = DAT_006da4d8;
        for (u32 i = 0; i < 3; i++) {
            Slot3bb* s = slots[i];
            if (s) {
                if (s->handle) {
                    if (s->refs) { s->refs--; FUN_001180b4(DAT_006fef00, s->handle); }
                    FUN_0010cb48(DAT_006fef00, s->handle);
                    s->handle = 0;
                }
                if (slots[i]) { s = slots[i]; FUN_003e4d4c(s); delete (char*)s; }
                slots[i] = 0;
            }
        }
    }
};

extern "C" void* FUN_003bbfdc(Obj3bb* self)
{
    self->Teardown();
    void* r = _ZN12Member387270D2Ev(self);
    return r;
}

// --- 0x3be38c: play a sound, then show speech-bubble part "Part_hukidasi_battle01_NN" (index+1)
struct Node3be;
struct Node3beVt { void* p0[14]; void (*f38)(Node3be*, int); };   // +0x38: set visible
struct Node3be { Node3beVt* vt; char p4[0x60]; int group; };
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);   // snprintf
extern "C" Node3be* FUN_00541d00(Node3be* root, const char* name, int group);
extern "C" Node3be* FUN_0013cc5c(Node3be* root, u32 hash, int group);
extern "C" void FUN_0013cc0c(Node3be* n, u32 hash, int a, int b, int c);
extern "C" char* DAT_006fdc08;
extern "C" int DAT_006fe9b8;
struct Holder3be { char p0[8]; Node3be* root; };
struct Obj3be { char p0[4]; Holder3be* holder; };

extern "C" void FUN_003be38c(Obj3be* self, int index)
{
    char* p = DAT_006fdc08 + 4;                   // pointer local keeps retail pool order
    FUN_0038b230(p, 0x89bf6413);                  // sound hash (game data)
    char name[0x40];
    FUN_00100050(name, 0x40, "Part_hukidasi_battle01_%02d", index + 1);
    Node3be* n = FUN_00541d00(self->holder->root, name, self->holder->root->group);
    if (n) {
        n->vt->f38(n, 1);
        // child hash 0x91862ab7, anim hash 0x832211c0: name hashes from the layout data
        FUN_0013cc0c(FUN_0013cc5c(n, 0x91862ab7, n->group), 0x832211c0, 1, 0, DAT_006fe9b8);
        FUN_001257f4(n, 10, 0);
    }
}

// --- 0x3c2128: quiz scene: start or finish jingle depending on DAT_006fdd74
extern "C" int FUN_003f2f10(void* self, u32 hash);
extern "C" void FUN_003d80f4(void* p, u32 hash);
extern "C" char* FUN_00158e28(void* p, u32 hash);
extern "C" u8 DAT_006fdd74;                       // nonzero: quiz finished
struct Info4d60 { char p0[8]; u32 hash; };
struct Obj3c2 { char p0[0x18]; void* scene; char p1c[0x88 - 0x1c]; char f88[4]; int f8c; u8 b90; };

// 0x6a658e6c: scene-object hash; +0x7264 sound player, +0x4d60 quiz info (offsets from retail code)
static inline char* Scene(Obj3c2* self) { return FUN_00158e28(self->scene, 0x6a658e6c); }
static inline void Finish(Obj3c2* self)
{
    FUN_003d80f4(self->f88, 0x2dc3d132);         // finish text hash
    char* s = Scene(self);
    FUN_0038b230(s + 0x7264, FUN_00128c5c("CRI_QUIZ_SYS_FINISH"));
    s = Scene(self);
    FUN_0038ad5c(s + 0x7264, FUN_00128c5c("CRI_BGM_JING_QUIZFINISH"));
}
static inline void Start(Obj3c2* self)
{
    FUN_003d80f4(self->f88, (*(Info4d60**)(Scene(self) + 0x4d60))->hash);
    char* s = Scene(self);
    FUN_0038ad5c(s + 0x7264, FUN_00128c5c("CRI_BGM_JING_QUIZSTART"));
}
extern "C" void FUN_003c2128(Obj3c2* self)
{
    self->f8c = FUN_003f2f10(self, 0xe5ec7051);   // state hash
    if (!DAT_006fdd74) {
        Start(self);
        __nop();                                  // retail has two nops before the branch
        __nop();
    } else {
        Finish(self);
    }
    self->b90 = 0;
}

// --- 0x3c6aa8: dtor: free 0x50 items, release used ids, then destroy 5 elements of 0x6c bytes
extern "C" void* DAT_006daa00[];                  // own vtable
extern "C" void* DAT_006d9a58[];                  // base vtable
extern "C" int FUN_001258e0(void* p, int a, int b);
extern "C" void FUN_0056b9cc(void* p);
extern "C" void FUN_005398e8(void* p);
extern "C" void* FUN_00422ef0(void);
extern "C" void FUN_00424038(void* mgr, int id);
extern "C" void _ZN10Elem37FFC0D2Ev(void* p);    // element dtor at 0x37ffc0
extern "C" void __aeabi_vec_dtor(void* arr, void (*dtor)(void*), u32 size, u32 count);
struct Elem3c6 { char p0[0x6c]; };
struct Obj3c6 { void** vt; char p4[8]; Elem3c6 elems[5]; char p228[4]; char* items[0x50]; char p36c[0x380 - 0x36c]; int ids[5]; u8 used[8]; u32 count; };

extern "C" Obj3c6* FUN_003c6aa8(Obj3c6* self)
{
    self->vt = DAT_006daa00;
    for (u32 i = 0; i < 0x50; i++) {
        if (self->items[i] && FUN_001258e0(self->items[i], 1, 1)) {
            FUN_0056b9cc(self->items[i] + 4);
            FUN_005398e8(self->items[i]);
            self->items[i] = 0;
        }
    }
    for (u32 i = 0; i < self->count; i++) {
        if (self->used[i]) {
            FUN_00424038(FUN_00422ef0(), self->ids[i]);
            self->used[i] = 0;
        }
    }
    self->vt = DAT_006d9a58;
    __aeabi_vec_dtor(self->elems, _ZN10Elem37FFC0D2Ev, 0x6c, 5);
    return self;
}

// --- 0x3b80dc: toggle entry idx on/off (max 3 on at once, else FUN_003b8194), update view and count
struct Ent3b8 { char p0[0x3c]; s8 on; char p3d[3]; void* f40; char p44[0x98 - 0x44]; };
struct Obj3b8 { char p0[0x3fc]; void* f3fc; char p400[0x10]; int count; char p414[0x48c8 - 0x414]; Ent3b8 ents[4]; };
extern "C" void* FUN_0013c9dc(void* p, int arg);
extern "C" void FUN_003eaba4(void* p, Ent3b8* e, int on, int a, int b);
extern "C" void FUN_00505bb8(void* p, int on);
extern "C" void FUN_003b7f30(Obj3b8* self, int idx, int on);
extern "C" void FUN_003b8194(Obj3b8* self, int idx);

extern "C" void FUN_003b80dc(Obj3b8* self, int idx)
{
    int on;
    if (self->ents[idx].on) on = 0;
    else {
        if (self->count >= 3) { FUN_003b8194(self, idx); return; }   // at most 3 entries on
        on = 1;
    }
    self->ents[idx].on = on;
    void* p = FUN_0013c9dc(self->f3fc, idx);
    if (p) FUN_003eaba4(p, &self->ents[idx], self->ents[idx].on, 0, 0);
    FUN_00505bb8(self->ents[idx].f40, self->ents[idx].on);
    FUN_003b7f30(self, idx, self->ents[idx].on);
    if (self->ents[idx].on) self->count++;
    else self->count--;
}
