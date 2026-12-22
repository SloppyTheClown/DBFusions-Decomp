// Small single functions, armcc 5.04 (hand batch c17h). Names are placeholders.
typedef unsigned short u16;
typedef unsigned int u32;

struct Lock597 {
    int state;
};
extern "C" void FUN_0019ab20(Lock597*);
extern "C" void FUN_0019ac0c(Lock597*);
struct Scoped597 {
    Lock597* lock;
    Scoped597(Lock597* l, bool on) : lock(0) {
        if (on) {
            lock = l;
            FUN_0019ab20(lock);
            __schedule_barrier();
        }
    }
    ~Scoped597() {
        if (lock) {
            __memory_changed();
            FUN_0019ac0c(lock);
        }
    }
};
struct O597 {
    char p[0x50];
    Lock597 m50;
    char p1[0x6c - 0x54];
    volatile u32 flags;
    bool On() const {
        u32 f = flags & 1;
        if (f)
            f = 1;
        return f;
    }
};
extern "C" void FUN_00597658(O597*);
extern "C" void FUN_005976c4(O597*);

// Run both update steps, under the lock when the object asks for one (flag bit 0).
extern "C" void FUN_00597b08(O597* o) {
    Scoped597 lock(&o->m50, o->On());
    FUN_00597658(o);
    FUN_005976c4(o);
}

struct Holder45180c {
    char p0[0xc30];
    void* unit;
};
extern "C" void* Unit_0045180c(Holder45180c* holder);
extern "C" int FUN_0059126c(void* unit);
struct Owner45180c {
    int unk0;
    Holder45180c* holder;
};

// Ask the held unit, 0 when there is no holder. Unit_0045180c is inlined by the linker (linker_inlined.csv).
extern "C" int FUN_0045180c(Owner45180c* o) {
    Holder45180c* holder = o->holder;
    int r = 0;
    if (holder)
        r = FUN_0059126c(Unit_0045180c(holder));
    return r;
}

extern "C" const float DAT_0071ff80;
extern "C" const float DAT_0071ff78;
extern "C" const char DAT_00616f2c[];
extern "C" __softfp void FUN_00100094(void*, int, const void*, int, float);

// Format "id + 100" with one of two scales. The callee is Thumb code and takes the float on the stack.
extern "C" void FUN_0057b114(void* a, int b, const u16* c, int d) {
    __schedule_barrier();
    int n = *c;
    float f = d ? DAT_0071ff80 : DAT_0071ff78;
    FUN_00100094(a, b, DAT_00616f2c, n + 100, f);
}

struct E3f0 {
    char p[0xc];
    char mc[0x70];
};
extern "C" E3f0 DAT_0075090c[];
extern "C" void FUN_003f00c8(int, int, void*, void*);

// Hand over one or two table entries; -1 means none.
extern "C" void FUN_003f0b80(int a, int b, int c, int d) {
    E3f0* t = DAT_0075090c;
    if (c == -1)
        return;
    void* p = DAT_0075090c[c].mc;
    if (d != -1)
        FUN_003f00c8(a, b, p, t[d].mc);
    else
        FUN_003f00c8(a, b, p, 0);
}

extern "C" void* DAT_006fd72c;
extern "C" void* DAT_006fef08;
extern "C" void FUN_00461e58(void*);
extern "C" float FUN_005956ac(void*);
extern "C" void FUN_0051a714(void*, int, float);
struct O43ff4c {
    char pad[0x4eb0];
    float m4eb0;
};
static inline void Fade43ff4c(int a, float z, O43ff4c* o) {
    o->m4eb0 = FUN_005956ac(DAT_006fef08);
    FUN_0051a714(DAT_006fef08, a, z);
}

// Remember the current value, then start a change to 0.
extern "C" void FUN_0043ff4c(O43ff4c* o, int a) {
    FUN_00461e58(DAT_006fd72c);
    Fade43ff4c(a, 0.0f, o);
}

extern "C" u32 LoadWord_7c(void*);
struct Owner381a5c {
    char p[0x14];
    void* m14;
};
extern "C" int FUN_00591540(void*);
extern "C" u32 FUN_0058f264(void*, int);
extern "C" int FUN_0058fe18(void*, u32);
extern "C" int FUN_0058ecb0(void*, int, u32);

// Replace every id that is not in the current group of the list by -1.
extern "C" void FUN_00381a5c(Owner381a5c* o, int* a) {
    for (u32 i = 0; i < 0x440; i++) {
        u32 k = a[i];
        if (k == -1)
            continue;
        void* l = o->m14;
        if (k == 0x44c)
            k = 0;
        if (LoadWord_7c(l) > k) {
            int g = FUN_00591540(l);
            u32 n = FUN_0058f264(l, g);
            int id = FUN_0058fe18(l, k);
            for (u32 j = 0; j < n; j++)
                if (FUN_0058ecb0(l, g, j) == id)
                    goto next;
        }
        a[i] = -1;
    next:;
    }
}

extern "C" void StoreWord_f20(void*, int);
struct Label426ac0 {
    char p[0x10];
    u32 hash;
    char q[0x40];
};
struct Screen426ac0 {
    char p[0xb84];
    Label426ac0 a, b;
    void* mc2c;
};
struct Saved426ac0 {
    int v[5];
};
extern "C" void FUN_0042b9a4(void*, Saved426ac0*, int);
extern "C" void FUN_0042b568(void*, int*);
extern "C" void FUN_0042b060(void*, int);
extern "C" void FUN_0042b48c(void*, Saved426ac0*);
extern "C" void FUN_0042b444(void*, int);
extern "C" void FUN_0042c4d4(void*, Label426ac0*, int);

// Handle both labels with their own slot, restoring the saved state in between.
extern "C" void FUN_00426ac0(Screen426ac0* o) {
    Saved426ac0 v;
    int k;
    void* p = o->mc2c;
    StoreWord_f20(p, 0);
    FUN_0042b9a4(p, &v, 9);
    FUN_0042b568(p, &k);
    StoreWord_f20(p, 0x11);
    FUN_0042b060(p, 0x3770);
    FUN_0042b48c(p, &v);
    FUN_0042b444(p, k);
    o->a.hash = 0x9731b2f;
    FUN_0042c4d4(p, &o->a, 1);
    StoreWord_f20(p, 0x12);
    FUN_0042b060(p, 0x4440);
    FUN_0042b48c(p, &v);
    FUN_0042b444(p, k);
    o->b.hash = 0x63c499fa;
    FUN_0042c4d4(p, &o->b, 1);
    StoreWord_f20(p, 0);
}
