// Same code as FUN_003c8130 (src/unsorted/batches/c17/SmallHand_c17h_72.cpp): its source with the
// placeholder names of this copy's callees and data.
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
typedef void (*Nop3F)(void*, void*, void*);
struct V14 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14(int);
};
void FUN_00118f38(V14*);
void FUN_00387d0c(int);
void FUN_0035ef44(int, int, int);
extern int DAT_006fdd78[];
static inline void Show3c(char* g, int off, int z) { FUN_00118f38(AT(V14*, AT(char*, g, off), 8));
    AT(V14*, AT(char*, g, off), 8)->v14(z); }

// --- 0x3C7F00: hides four HUD objects (virtual slot 0x38 with 0), then starts the next menu step
// matches only with a pragma: #pragma O2
extern "C" int FUN_003c7f00(char* o) { int z = 0;
    char* g = *(char**)DAT_006fdd78;
    Show3c(g, 4, z);
    Show3c(g, 0xc, z);
    g = *(char**)DAT_006fdd78;
    Show3c(g, 0x14, z);
    g = *(char**)DAT_006fdd78;
    Show3c(g, 0x6a0, z);
    FUN_00387d0c(AT(int, o, 0x18));
    int a = 2; int b = 0; FUN_0035ef44(AT(int, AT(char*, o, 0x14), 4), a, b); return 1; }
