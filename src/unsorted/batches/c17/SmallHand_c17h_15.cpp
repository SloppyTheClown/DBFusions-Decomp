// Scene close, file wait and player check, armcc 5.04 (hand batch c17h)
typedef unsigned char u8;
typedef unsigned int u32;

struct Ref38f3e0 {
    int p0;
    char* scene;
};
extern "C" Ref38f3e0 DAT_006fde90;
extern "C" void FUN_003a55b4(void*);
extern "C" void FUN_00118ba8(void*);
extern "C" void FUN_0038ffb4(void*);
extern "C" void FUN_0035c338(void*);
extern "C" void FUN_0038f3e0() {
    char* s = DAT_006fde90.scene;
    FUN_003a55b4(s + 0x128);
    FUN_00118ba8(*(void**)(s + 0x12c));
    FUN_0038ffb4(s);
    void* p = *(void**)(s + 0x33fcc);
    if (p)
        FUN_0035c338(p);
}

struct Task40505c {
    char p0[0x1a0];
    u8 busy;
};
struct Job40505c {
    Job40505c* prev;
    Job40505c* next;
    Task40505c* task;
};
struct List40505c {
    Job40505c* head;
    Job40505c* tail;
    void Remove(Job40505c* j) {
        if (j->prev)
            j->prev->next = j->next;
        else
            head = j->next;
        if (j->next)
            j->next->prev = j->prev;
        else
            tail = j->prev;
    }
    void Add(Job40505c* j) {
        if (head) {
            tail->next = j;
            j->prev = tail;
            j->next = 0;
            tail = j;
        } else {
            head = j;
            tail = j;
            j->prev = 0;
            j->next = 0;
        }
    }
};
struct Manager40505c {
    char p0[0x28];
    int m28;
    char p2c[0x178 - 0x2c];
    int m178;
    u32 m17c;
    u8 b180;
    char p181[3];
    List40505c active;
    List40505c idle;
};
extern "C" Manager40505c* DAT_006fd810;
extern "C" void FUN_0040505c();
struct Files40529c;
extern "C" Files40529c* DAT_006fef00;
extern "C" int FUN_001188b0(Files40529c*, int);
extern "C" u32 FUN_00124698(Files40529c*, int);
struct State40529c {
    char p0[0x24];
    void (*update)();
    int m28;
    char p2c[0x178 - 0x2c];
    int file;
    u32 count;
    u8 loaded;
};
extern "C" void FUN_0040529c() {
    State40529c* s = *(State40529c**)&DAT_006fd810;
    if (s->m28 == 0 && FUN_001188b0(DAT_006fef00, s->file)) {
        s->count = FUN_00124698(DAT_006fef00, s->file) / 56;
        s->loaded = 1;
        s->update = FUN_0040505c;
    }
}

extern "C" int FUN_0011ed10(int, int, int, int, int, int, int);
extern "C" int FUN_004f820c(int, int);
extern "C" int FUN_005043a0(char*);
struct Player39253c {
    char* base;
};
extern "C" Player39253c DAT_006fd7e8;
extern "C" int FUN_0039253c() {
    char* base = DAT_006fd7e8.base;
    int ok = FUN_005043a0(base);
    if (ok != 0) {
        FUN_004f820c(0x3B37642F, 0);
        if (*(u8*)(base + 0x4654) == 3)
            FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
    }
    return ok;
}
