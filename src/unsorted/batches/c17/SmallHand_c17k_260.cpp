// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Gx {
    char p[0x10];
    u8* t[2][3];
    char q[0x3c - 0x28];
    int sel[2];
    char r[0x74 - 0x44];
    u32 w, h;
    u8* Cur(u32 i) {
        return t[i][sel[i]];
    }
};
struct Blk {
    char p[0x9a4];
};
struct O {
    char p[0xc];
    Blk b[2];
    u8* buf[2];
    char r[0x1370 - 0x135c];
    int st;
    char s[3];
    s8 on;
};
struct X16 {
    char p[0x10];
    int x10;
};
extern Gx* DAT_006fe98c;
extern "C" X16* FUN_0016c440();
extern "C" void FUN_00113e84(int);
extern "C" void FUN_0056ebdc(Gx*);
extern "C" void FUN_00139980(Blk*);
static inline int St(O* o) {
    u32 at = 0x1370;
    return *(int*)(at + (u32)o);
}

// --- 0x473C60: once the screen images are ready: convert both 16-bit picture buffers to 8-bit ones (low byte of every pixel) and upload each block
extern "C" void FUN_00473c60(O* o) {
    if (o->on && St(o)) {
        FUN_00113e84(FUN_0016c440()->x10);
        for (u32 i = 0; i < 2; i++) {
            FUN_0056ebdc(DAT_006fe98c);
            u8* s = DAT_006fe98c->Cur(i);
            for (u32 y = 0; y < DAT_006fe98c->h; y++)
                for (u32 x = 0; x < DAT_006fe98c->w; x++) (o->buf[i] + y * DAT_006fe98c->w)[x] = ((u16*)s)[y * DAT_006fe98c->w + x];
            FUN_00139980(&o->b[i]);
        }
    }
}
