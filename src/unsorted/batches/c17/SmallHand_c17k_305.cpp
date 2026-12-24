// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stddef.h>
typedef unsigned char u8;
struct G {
    char p[0xd32c];
    u8 a;
    int b;
    u8 c;
    void Sxyz(u8 x, int y, u8 z) {
        a = x;
        b = y;
        c = z;
    }
    void Sxzy(u8 x, u8 z, int y) {
        a = x;
        b = y;
        c = z;
    }
    void Syxz(int y, u8 x, u8 z) {
        a = x;
        b = y;
        c = z;
    }
    void Syzx(int y, u8 z, u8 x) {
        a = x;
        b = y;
        c = z;
    }
    void Szxy(u8 z, u8 x, int y) {
        a = x;
        b = y;
        c = z;
    }
    void Szyx(u8 z, int y, u8 x) {
        a = x;
        b = y;
        c = z;
    }
    void U(u8 x, int y) {
        a = x;
        b = y;
        c = x;
    }
    void V(int y, u8 x) {
        a = x;
        b = y;
        c = x;
    }
    void W(u8 x, int y) {
        a = x;
        b = y;
        c = 0;
    }
    void X(int y, u8 x) {
        a = x;
        b = y;
        c = 0;
    }
    void Z() {
        a = 0;
        b = -1;
        c = 0;
    }
    void Z1() {
        a = 1;
        b = -1;
        c = 0;
    }
};
extern int DAT_006fecdc;
extern char* DAT_006fd7e4;
extern G* DAT_006fcdf4;
extern "C" bool FUN_00506ca0(char*);
struct Sub51C0B8 {
    Sub51C0B8();
    virtual ~Sub51C0B8();
    int b[8];
};
struct Sub451308 : Sub51C0B8 {
    Sub451308(int id);
    virtual ~Sub451308();
    int id;
    char q[8];
    int v30, v34, v38, v3c, v40, v44, v48;
    char r[2];
    u8 v4e, v4f;
    char s[8];
    float v58, v5c, v60;
    int v64;
    char m68[0xa0];
    int v108;
    char m10c[0x1a0];
    int v2ac;
    char m2b0[0xa00];
    char mcb0[0x700];
    int v13b0, v13b4, v13b8, v13bc;
    u8 v13c0;
    float v13c4, v13c8;
    int v13cc;
    float v13d0;
    int v13d4;
    u8 v13d8;
    int v13dc;
    u8 v13e0, v13e1;
};
Sub451308::Sub451308(int i) {
    v30 = 0; v4e = 0; v64 = 0; v2ac = 0; v108 = 0; v34 = 0; v38 = 0; v3c = 0; v40 = 0; v44 = 0; v48 = 0; v13b0 = 0; v13b4 = 0; v13b8 = 0; v13bc = 0; id = i; v13c0 = 0; v13c4 = 0; v13c8 = 0; v13d0 = 0; v13d4 = 0; v13d8 = 0; v13dc = 2; v13e0 = 0; v13e1 = 0; v4f = 0;
    if (id == 0) id = DAT_006fecdc;
    memset(m2b0, 0, 0xa00); memset(m68, 0, 0xa0); memset(mcb0, 0, 0x600); memset(m10c, 0, 0x180);
    v58 = v5c = v60 = 0;
    if (FUN_00506ca0(DAT_006fd7e4)) DAT_006fcdf4->Sxyz(1, -1, 0); else DAT_006fcdf4->Syxz(-1, 0, 0);
}
