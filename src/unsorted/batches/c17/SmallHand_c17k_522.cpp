// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
typedef unsigned char u8;
struct Battle;
struct Phase {
    char p[0x28];
    int state;
};
struct PhaseFlags {
    char p[0x58];
    u8 next, b, c, d;
};
struct Battle {
    char p[0xf60];
    PhaseFlags flags;
    PhaseFlags* Flags() {
        return &flags;
    }
};
struct Message {
    char p[0x34];
};
struct Mark {
    char p[0xdc];
    short x;
};
struct Units {
    char p[0x24];
    int count;
};
struct Unit {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual int CanAct();
    char p[0x24c];
    int index;
    char q[0x3d];
    u8 skipped;
    char r[0xe];
    u8 acting;
};
extern Battle* DAT_006fbeec;
extern char* DAT_006fdc24;
extern Units* DAT_006fc118;
extern "C" void FUN_004ca65c(Phase*);
extern "C" void FUN_004850a4(Battle*, int phase);
extern "C" void* FUN_00479a20();
extern "C" void FUN_00479a30(void*);
extern "C" int FUN_0049b504(Battle*);
extern "C" void* FUN_0049b3cc(Battle*, int i);
extern "C" void* FUN_0042dcd0(Message*, void*, int);
extern "C" Mark* FUN_0058a2d4(void*);
extern "C" void FUN_00408c18(Mark*, int, void*);
extern "C" Unit* FUN_0011eb40(Units*, int i);
extern "C" void FUN_004af89c(Unit*);
extern "C" void FUN_003796b8(void*, Unit*);
extern "C" int FUN_004e9980(Units*, Unit*);
extern "C" void FUN_004e9884(Units*, int index, float value);
extern "C" void FUN_004e95e4(Units*, Unit*);
extern "C" void FUN_004c50f8(Battle*);
static inline void ClearMarks() {
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
        void* object = FUN_0049b3cc(DAT_006fbeec, i);
        Message buffer;
        void* message = FUN_0042dcd0(&buffer, object, 0);
        FUN_00408c18(FUN_0058a2d4(object), 0xd, message);
        FUN_0058a2d4(object)->x = 0;
    }
}

// --- 0x4D11A4: start of a battle phase: clears the marks of the listed objects, lets every unit that can act do so and retires the others, then sets the next phase by the open flags
extern "C" void FUN_004d11a4(Phase* o) {
    FUN_004ca65c(o);
    ClearMarks();
    bool any = false;
    for (int i = 0, n = DAT_006fc118->count; i < n; i++) {
        Unit* u;
        u = FUN_0011eb40(DAT_006fc118, i);
        if (u && !u->skipped) {
            if (u->CanAct()) {
                any = true;
                u->acting = 1;
            } else {
                FUN_004af89c(u);
                FUN_003796b8(DAT_006fdc24 + 0x88d4, u);
            }
        }
    }
    if (any) {
        again:
        for (int i = 0, n = DAT_006fc118->count; i < n; i++) {
            Unit* u = FUN_0011eb40(DAT_006fc118, i);
            if (u) {
                const u8& acting = u->acting;
                if (acting) {
                    float value = FUN_004e9980(DAT_006fc118, u);
                    if (value > 0.0f) FUN_004e9884(DAT_006fc118, u->index, value);
                    FUN_004e95e4(DAT_006fc118, u);
                    goto again;
                }
            }
        }
    }
    FUN_004c50f8(DAT_006fbeec);
    PhaseFlags* flags = DAT_006fbeec->Flags();
    if (flags->c) FUN_004850a4(DAT_006fbeec, 0x20);
    else if (flags->d) FUN_004850a4(DAT_006fbeec, 0x22);
    else if (flags->b) FUN_004850a4(DAT_006fbeec, 0x18);
    else FUN_004850a4(DAT_006fbeec, flags->next);
    FUN_00479a30(FUN_00479a20());
}
typedef unsigned int u32;
namespace std {
    class bad_alloc;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
struct Link4057B0 {
    Link4057B0* prev;
    Link4057B0* next;
    void Set(Link4057B0* p, Link4057B0* n) {
        next = n;
        prev = p;
    }
};
struct List4057B0 {
    Link4057B0* head;
    Link4057B0* tail;
    void Remove(Link4057B0* const& link) {
        Link4057B0* before = link->prev;
        if (before) {
            Link4057B0* after = link->next;
            before->next = after;
        } else {
            Link4057B0* after = link->next;
            head = after;
        }
        Link4057B0* next = link->next;
        if (next) next->prev = link->prev;
        else tail = link->prev;
    }
    void PushBack(Link4057B0* link) {
        if (head == 0) {
            head = link;
            tail = link;
            link->Set(0, 0);
        } else {
            tail->next = link;
            link->Set(tail, 0);
            tail = link;
        }
    }
};
extern "C" void* FUN_004907c0(void* table, int index, void* position);
extern "C" void* FUN_00490660(void* table, int index, void* position);
extern "C" void* FUN_004909d8(void* table, int index);
extern "C" void FUN_00156ac8(void* list, Link4057B0* link);
extern "C" void FUN_0040529c();
extern "C" int FUN_00124574(void* loader, const char* path, int, Heap* heap);
extern "C" char* FUN_0013f120(Heap* heap, int size);
extern void* DAT_006fef00;
extern char DAT_00772420[];
struct O {
    O(int owner, int);
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Hide();
    Link4057B0 link;
    char pad_0c[0x1d - 0xc];
    u8 state;
    char pad_1e[0x1e4 - 0x1e];
    int slots;
    char pad_1e8[0x254 - 0x1e8];
    void* model;
    void* effect;
    char pad_25c[0x278 - 0x25c];
    void CreateModel() {
        model = FUN_004907c0(&slots, 0, DAT_00772420);
        effect = FUN_004909d8(&slots, 0);
    }
    void CreatePlainModel() {
        model = FUN_00490660(&slots, 0, DAT_00772420);
        effect = FUN_004909d8(&slots, 0);
    }
};
struct Sub51C0B8 {
    Sub51C0B8();
    virtual ~Sub51C0B8();
    char freeShots[8];
    List4057B0 activeShots;
    char pad_14[0x10];
    static Link4057B0* LinkOf(O* shot) { return shot ? &shot->link : 0; }
    void Release(O* shot) {
        if (shot->state == 2) {
            activeShots.Remove(LinkOf(shot));
            FUN_00156ac8(freeShots, LinkOf(shot));
            shot->state = 1;
        }
    }
};
struct Node4057B0 {
    Link4057B0 link;
    int data[4];
};
struct Sub4057B0 : Sub51C0B8 {
    Sub4057B0(Heap* heap_);
    virtual ~Sub4057B0();
    void (*callback)();
    void* callbackContext;
    int counter_2c, counter_30;
    void ClearCounters() {
        counter_2c = 0;
        counter_30 = 0;
    }
    O* shots[64];
    O* plainShots[16];
    u8 unknown_174, unknown_175;
    int paramFile, unknown_17c;
    u8 isReady;
    List4057B0 usedNodes, freeNodes;
    u32 nodeCount;
    Node4057B0* nodes;
    Heap* heap;
};
Sub4057B0::Sub4057B0(Heap* heap_) {
    heap = heap_;
    callback = 0;
    callbackContext = 0;
    unknown_174 = 0;
    unknown_175 = 0;
    paramFile = 0;
    unknown_17c = 0;
    isReady = 0;
    ClearCounters();
    for (u32 i = 0; i < 64; i++) {
        O* shot = new (heap) O((int)this, 0);
        shots[i] = shot;
        shot->CreateModel();
        Release(shots[i]);
        shots[i]->Hide();
    }
    for (u32 i = 0; i < 16; i++) {
        O* shot = new (heap) O((int)this, 0);
        plainShots[i] = shot;
        shot->CreatePlainModel();
        Release(plainShots[i]);
        plainShots[i]->Hide();
    }
    callback = FUN_0040529c;
    callbackContext = 0;
    isReady = 0;
    paramFile = FUN_00124574(DAT_006fef00, "battle/pac/shot_param.bin", 0, heap);
    nodeCount = 80;
    usedNodes.head = 0;
    usedNodes.tail = 0;
    freeNodes.head = 0;
    freeNodes.tail = 0;
    nodes = (Node4057B0*)FUN_0013f120(heap, 0x780);
    for (u32 i = 0; i < nodeCount; i++) freeNodes.PushBack(&nodes[i].link);
}
typedef signed char s8;
struct Request {
    int a, b, c, d;
    s8 f0, f1, f2, f3;
};
struct Owner {
    void* net;
    u8 p4[0x10];
    u8 mode;
    u8 p15[3];
    Request request;
    u8 p2c[4];
    int id;
    u8 p34[8];
    u8 sent;
};
extern "C" int FUN_004793d4(void* n);
extern "C" int FUN_004b8c88(void* n);
extern "C" int FUN_004b8984(void* n);
extern "C" int FUN_004b89e0(void* n, int a, int b, int c);
extern "C" void FUN_0048cfa8(Owner* o);
extern "C" void FUN_00478888(void* n, int a);
extern "C" void FUN_00478898(void* n, int a, int b, int c, int d);
extern "C" void FUN_00478b14(void* n, Request* r);
static inline void Send(Owner* o, int state) {
    FUN_00478888(o->net, state);
    FUN_00478898(o->net, o->request.f0, o->request.f1, o->request.f2, 0);
}
static inline void Step5(Owner* o) {
    if (FUN_004b8c88(o->net)) { o->request.f2 = 0; return; }
    if (FUN_004b8984(o->net) != 1) goto busy;
    o->request = Request();
    if (o->mode == 4) goto busy;
    if (!o->sent && FUN_004b89e0(o->net, 0, 0, 1)) { o->request.f0 = 1; o->sent = 1; }
    send:
    Send(o, 1);
    return;
    busy:
    o->request.f0 = 1;
    goto send;
}

// --- 0x4789BC: network step: depending on the connection state starts, sends a request with the ready flags (state 5 or 6) and in state 6 stores the player's id and hands the request over
extern "C" void FUN_004789bc(Owner* o) {
    switch (FUN_004793d4(o->net) & 0xff) {
    case 2: FUN_0048cfa8(o); return;
    case 5:
        Step5(o);
        return;
    case 6:
        if (FUN_004b8c88(o->net)) o->request.f2 = 0;
        else {
            o->request = Request();
            if (o->mode == 4) o->request.f0 = 1;
            Send(o, 4);
        }
        o->request.a = o->id;
        FUN_00478b14(o->net, &o->request);
        return;
    }
}
class Derived3F4B94 {
public: Derived3F4B94(int id, int arg, bool flag);
    virtual ~Derived3F4B94();
    char p[0x84];
};
struct Obj37A688 {
    Obj37A688();
    int w[14];
};
class Page : public Derived3F4B94 {
public: u8 a, b, c;
    Obj37A688 list;
    Page(Heap* h);
    virtual ~Page();
};
struct Big;
struct Cache {
    Big* big;
    Heap* heap;
    void Make(Heap* h) {
        if (!big) {
            heap = h;
            big = New(h);
        }
    }
    static inline Big* New(Heap* h);
};
extern Cache DAT_006fdc08;
extern char *DAT_006fde94, *DAT_006fdcac;
extern "C" Big* FUN_00396e98(void*);
extern "C" void FUN_00365458(char*, int);
extern "C" void FUN_0038faa0(char*, int);
extern "C" void* _ZnwjP4Heap(u32, Heap*);
inline Big* Cache::New(Heap* h) {
    return FUN_00396e98(_ZnwjP4Heap(0x5110, h));
}
static inline void Setup(Heap* h) {
    DAT_006fdc08.Make(h);
}
Page::Page(Heap* h) : Derived3F4B94(0x72c48c23, (int)h, 0), a(0), b(0), c(0) {
    Heap* heap = h;
    Setup(heap);
    if (DAT_006fde94) FUN_0038faa0(DAT_006fde94, 0);
    if (DAT_006fdcac) FUN_00365458(DAT_006fdcac, 0);
}
typedef unsigned short u16;
struct Counter {
    u32 count;
    int x4;
    const char* format;
    int xc;
    u32 last;
};
extern Counter DAT_006fe118;
extern char DAT_00762074[];
extern void* DAT_006fe9b8;
extern "C" u32 FUN_00128c5c(const char*);
extern "C" const u16* FUN_00170598(void*, u32);
static inline const char* Name(u32 i) {
    snprintf(DAT_00762074, 0x40, DAT_006fe118.format, i);
    return DAT_00762074;
}
static inline u32 Hash(const char* s) {
    return FUN_00128c5c(s);
}
static inline const u16* Text(u32 h) {
    return FUN_00170598(DAT_006fe9b8, h);
}
static inline bool Exists(u32 i) {
    const u16* t = Text(Hash(Name(i)));
    return t && *t;
}

// --- 0x3F94E8: finds the index of the last existing numbered text by halving steps (prints the name, hashes it, looks the text up) and stores that index plus one as the count
extern "C" void FUN_003f94e8() {
    u32 step = DAT_006fe118.count >> 1; u32 i = step;
    while (step > 1) {
        step = (step + 1) >> 1;
        if (Exists(i)) { DAT_006fe118.last = i; i += step; }
        else if (i >= step) i -= step;
        else { i = 0; break; }
    }
    if (Exists(i)) DAT_006fe118.last = i;
    DAT_006fe118.last++;
}
