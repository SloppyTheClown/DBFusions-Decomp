// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
#define W(p,o) (*(int *)((char *)(p) + (o)))
extern "C" void FUN_0040ca54(int);
extern "C" int FUN_0041ece8(void);
extern "C" int FUN_00420390(int, int);
extern "C" int FUN_00422f0c(int, int, int);
extern "C" void FUN_0042b364(int);
extern "C" void FUN_0042b444(int, int);
extern "C" void FUN_0042c53c(int, int, int);
extern "C" void FUN_0042c7e8(int, int, int);
extern "C" void FUN_0042c860(int, int, int);
extern "C" void FUN_0042d398(int, int);
extern "C" int FUN_0042d3d4(int, int);
extern "C" void FUN_0042d55c(int, int);
extern "C" void FUN_0042d788(int, int);
extern "C" void FUN_0042d834(int, int);
extern "C" int FUN_0058752c(int);
extern "C" unsigned FUN_00588454(int);
extern "C" unsigned FUN_00588d0c(int);
extern "C" int FUN_0058963c(int, int);
extern "C" int FUN_00590a70(int, int, int);
#define P W(o, 0xc2c)
#define Q W(o, 0xc30)
static inline bool IsT(unsigned id, unsigned t) {
    unsigned k[1] = { t };
    return k[0] == (id >> 28);
}
static inline bool IsDummy_(unsigned id) {
    if (!IsT(id, 0)) return false;
    unsigned n = id & 0xffffff;
    return n == 0 || n == 0x30000 || n == 0x40000;
}

// --- 0x425598: shows the panels of the selected entry, with the special pages for the placeholder ids
extern "C" void FUN_00425598(int o, int e) {
    if (!IsDummy_(FUN_00588454(e))) {
        FUN_0042d788(Q, FUN_00588454(e));
        FUN_0042d55c(Q, FUN_00588454((e)));
        FUN_0042d3d4(Q, FUN_00588454((e)));
        for (unsigned i = 0; i < FUN_00588d0c(e); i++) { FUN_0042d398(Q, FUN_0058963c(e, i)); FUN_0042d834(Q, FUN_0058963c(e, i)); }
    } else {
        FUN_0042b364(P);
        FUN_0042b444(P, FUN_0058752c((e)));
        FUN_0042c7e8(P, o + 0x350, -1);
        FUN_0042c860(P, FUN_00420390(FUN_0041ece8(), 0x1677722f), 0);
        FUN_0042c53c(P, FUN_00420390(FUN_0041ece8(), 0x1677722f), 1);
        FUN_0042c53c(P, FUN_00420390(FUN_0041ece8(), 0x1677722f), 2);
        FUN_0042c860(P, FUN_00420390(FUN_0041ece8(), (int)0xda6f3934), -1);
        FUN_0042c860(P, FUN_00420390(FUN_0041ece8(), 0x3362c489), -1);
        FUN_0042d398(Q, FUN_0058963c(e, 1)); FUN_0042d834(Q, FUN_0058963c(e, 1));
        int x = FUN_00590a70(o, 0, -1);
        FUN_00422f0c(o, x, 0);
        FUN_0040ca54(x);
    }
}
