// Game functions matched by hand (batch c17k, 2026-12-22, armcc 5.04).
#pragma O2
extern "C" void FUN_00123f8c(void *buffer);
void operator delete(void *);
extern "C" void FUN_0035b998(int system, int, int);
extern "C" void FUN_0038aef0(int part);
extern "C" int FUN_0038b460(int part);
extern "C" int FUN_003cede4(int part);
extern "C" void FUN_003e4d4c(int part);
extern "C" int FUN_003e4e2c(int part);
extern "C" int Nop_Call(int part);
extern int DAT_006fde94;
extern char DAT_006dc268[], DAT_006dc4b8[];
#define WORD(p, offset) (*(int *)((p) + (offset)))
#define POINTER(p, offset) (*(void **)((p) + (offset)))
static inline int Part(int part) {
    __nop();
    return part;
}
static inline void SetPointer(void **p, void *value) { *p = value; }

// --- 0x3F7AC4: destructor: frees the buffer of the part at 0x534C, tells the global system, then destroys the parts back to front
// matches only with a pragma: #pragma O2
extern "C" int FUN_003f7ac4(int o) {
    *(char **)o = DAT_006dc4b8;
    FUN_0038aef0(o + 0xcfc);
    int member = o + 0x534c;
    *(char **)member = DAT_006dc268;
    if (WORD(member, 0x98) != 0) {
        FUN_00123f8c(POINTER(member, 0x98));
        operator delete(POINTER(member, 0x98));
        SetPointer(&POINTER(member, 0x98), 0);
    }
    FUN_003e4d4c(member + 8);
    o = FUN_003e4e2c(Part(member + 8)) - 8;
    o -= 0x534c;
    int global = DAT_006fde94;
    if (global != 0) {
        int system = WORD(global, 0x33fcc);
        if (system != 0) FUN_0035b998(system, 1, 0);
    }
    int part = FUN_0038b460(o + 0xcfc);
    part = Nop_Call(Part(part - 0x64));
    part = Nop_Call(Part(part - 0xc));
    part = FUN_003cede4(Part(part - 0x640));
    part = FUN_003cede4(Part(part - 0x640));
    return part - 0xc;
}
