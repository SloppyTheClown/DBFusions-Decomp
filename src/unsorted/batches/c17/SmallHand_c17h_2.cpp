// Functions around the manager DAT_006fbeec, armcc 5.04 (hand batch c17h). Names are placeholders.
typedef unsigned char u8;

struct Manager24;
struct Manager {
    char pad[0x24];
    Manager24* m24;
    char p[0x2221 - 0x28];
    u8 m2221;
};
extern "C" Manager* DAT_006fbeec;
extern "C" void SetKind_004d471c(Manager24*, int);
extern "C" void FUN_004ed8c0(Manager24*, int);
struct Owner4d471c {
    char pad[0x28];
    int m28, m2c;
};

// Start in mode 3 when the manager asks for it. SetKind_004d471c is inlined by the linker (linker_inlined.csv).
extern "C" void FUN_004d471c(Owner4d471c* o) {
    o->m2c = 0;
    o->m28 = 0;
    if (DAT_006fbeec->m2221) {
        o->m28 = 1;
        SetKind_004d471c(DAT_006fbeec->m24, 3);
        FUN_004ed8c0(DAT_006fbeec->m24, 0);
    }
}

extern "C" void* Slots_004c47cc(Manager24* manager);
extern "C" void FUN_0050bc44(int, int, int, void*);

// Forward to the slot table of the manager. Slots_004c47cc is inlined by the linker.
extern "C" void FUN_004c47cc(void* o, int a, int b, int c) {
    FUN_0050bc44(a, b, c, Slots_004c47cc(DAT_006fbeec->m24));
}
