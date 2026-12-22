// Find an id in the list that belongs to the current screen, armcc 5.04 (hand batch c17h). Names are placeholders.
typedef unsigned int u32;

extern "C" void* LoadWord_18(void*);
extern "C" u32 LoadWord_7c(void*);
extern "C" int DAT_006fbeec;
struct Screen4f {
    char p[0x10];
    int kind;
    char q[0x1484 - 0x14];
    void* m1484;
    char q1[0xc];
    void* m1494;
};
struct Entry4f {
    Screen4f* it;
    char p[0x14];
};
struct ScreenStack {
    char p[0x430];
    Entry4f e[9];
    int sel;
};
extern "C" ScreenStack* DAT_006fd868;
extern "C" void* FUN_00422ef0();
extern "C" void* FUN_00593e40(void*);
extern "C" int FUN_00591190(void*, u32);
static inline void* CurrentList() {
    void* r = FUN_00422ef0();
    Screen4f* t = DAT_006fd868->e[DAT_006fd868->sel].it;
    if (t->kind == 0x25) {
        void* q = (void*)DAT_006fbeec;
        if (q)
            r = FUN_00593e40(q);
    }
    else if (t->kind == 0x24)
        r = LoadWord_18((char*)t + 0x147c);
    else if (t->kind == 0x13)
        r = LoadWord_18((char*)t + 0x146c);
    return r;
}

// Two identical functions. LoadWord_* are inlined by the linker (linker_inlined.csv).
extern "C" int FUN_004f3fa8(void* o, int id) {
    void* l = CurrentList();
    if (l)
        for (u32 i = 0; i < LoadWord_7c(l); i++)
            if (FUN_00591190(l, i) == id)
                return 1;
    return 0;
}

extern "C" int FUN_004f410c(void* o, int id) {
    void* l = CurrentList();
    if (l)
        for (u32 i = 0; i < LoadWord_7c(l); i++)
            if (FUN_00591190(l, i) == id)
                return 1;
    return 0;
}
