// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Child {
    char p[0x6c];
    u32 x6c;
    u32 x70;
    char q[0xa8];
    int x11c;
    char r[0x24];
    u32 x144;
    char s[0x14];
    int x15c;
};
struct O {
    char p[0x190];
    int x190[128];
    Child* x390[128];
    char q[0x204];
    s8 x794;
};
struct G;
struct H {
    char p[0x2a];
    u8 x2a;
};
struct Hb {
    char p[0x33fcc];
    int x33fcc;
};
extern "C" u16 FUN_0046d178(G*, int);
extern "C" u32 FUN_0046f4ac(G*, int);
extern "C" u16 FUN_0046ca20(G*, int);
extern "C" u16 FUN_0046d88c(G*, int);
extern "C" void FUN_0046f988(G*, int);
extern "C" void FUN_00466644(O*, int, int*);
extern "C" void FUN_0035d1d0(int, u32, u32, int);
extern "C" void FUN_00354824(int, int, int);
extern "C" void FUN_003548d4(int, u32, u32, int);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern Hb* DAT_006fde94;
extern G* DAT_006fcdf4;

// --- 0x46675C: sets the target mode of an entry: picks the effect key and the two amounts by the entry kind, then sends the effect
extern "C" void FUN_0046675c(O* o, int n, int idx) {
    if (o->x794 == n) return;
    if (!DAT_006fde94 || !((H*)DAT_006fde94)->x2a) return;
    Child* c = o->x390[idx];
    if (!c) return;
    if (n) {
        u32 key = 0; int a = 0; int b = 0; bool f = true;
        switch (c->x6c) {
        case 2: key = 0xe49e85f3; break;
        case 3: key = 0x2f0a0b8b; break;
        case 5: case 9: {
                int w = 0; key = 0x5d484fbe;
                FUN_00466644(o, o->x190[idx], &w);
                if (c->x11c) w = c->x11c;
                a = FUN_0046d178(DAT_006fcdf4, o->x190[idx]); b = w; f = false;
                if (!FUN_0046f4ac(DAT_006fcdf4, o->x190[idx])) return;
                FUN_0046f988(DAT_006fcdf4, o->x190[idx]);
                break; }
        case 4: key = 0x63bc6e73; break;
        case 1: key = 0x2d9fec4d; break;
        case 0: {
                key = 0x63bc6e73; f = false;
                u32 m1 = FUN_0046ca20(DAT_006fcdf4, o->x190[idx]);
                u32 m2 = FUN_0046d88c(DAT_006fcdf4, o->x190[idx]);
                for (int k = 0; k < 5; k++) { if (m1 & (1 << k)) a++; if (m2 & (1 << k)) b++; }
                if (c->x11c) b = c->x11c;
                if (!FUN_0046f4ac(DAT_006fcdf4, o->x190[idx])) return;
                FUN_0046f988(DAT_006fcdf4, o->x190[idx]);
                break; }
        case 8:
            switch (c->x70) {
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                key = 0x5d484fbe;
                if (!FUN_0046f4ac(DAT_006fcdf4, o->x190[idx])) return;
                FUN_0046f988(DAT_006fcdf4, o->x190[idx]);
                break;
            case 0: break;
            }
            break;
        case 6: case 7: case 10: case 11: break;
        case 12: return;
        }
        FUN_003548d4(DAT_006fde94->x33fcc, key, c->x144, n);
        if (f) { a = FUN_0046d178(DAT_006fcdf4, o->x190[idx]); b = c->x15c; }
        FUN_0035d1d0(DAT_006fde94->x33fcc, a, b, 1);
    }
    FUN_00354824(DAT_006fde94->x33fcc, n, 1);
    o->x794 = n;
    if (n) FUN_0011ed10(0x62d2673f, 0, 0, 0, 0, 0, -1);
}
