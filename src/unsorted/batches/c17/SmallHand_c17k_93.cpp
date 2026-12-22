// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned short u16;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
typedef unsigned int u32;
typedef unsigned short u16;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct St {
    int w[0x2c];
};
struct Ch {
    char p[8];
    char* x8;
};
extern "C" char* DAT_006fd720;
extern "C" char* DAT_006fcdf4;
extern "C" int DAT_005e35d4;
extern "C" void FUN_0045185c(char*, int);
extern "C" void FUN_003c7978(u16*, int, St*, int);
extern "C" void FUN_0046c4cc(char*, St*);
extern "C" u16* FUN_003eca44(u32);
extern "C" int FUN_00100094(u16*, int, const u16*, ...);
extern "C" Ch* FUN_003f2f10(char*, u32);
extern "C" char* FUN_0013cbe0(char*, u16*, int, int);
extern "C" void FUN_003ea800(Ch*, const void*, int, int);
extern "C" char* FUN_004f562c();
extern "C" char* FUN_0013cc5c(char*, u32, int);
extern "C" void FUN_004f5348(char*, u32, int, float, float);
extern "C" char* FUN_00158e28(int, u32);
extern "C" void FUN_0039bedc(char*, char*);
static inline void Cp(St* d, char* g) {
    *d = *(St*)(AT(char*, g, 0x4988) + 0x147c);
}

// --- 0x3A3338: fills a dialog text from the status record, sets the text on two UI nodes, plays the sound and starts the layout animation
extern "C" void FUN_003a3338(char* o) {
    u16 buf[0x400] = {0};
    u16 n[0xc8] = {0};
    if (DAT_006fd720) FUN_0045185c(DAT_006fd720, 1);
    St st; Cp(&st, DAT_006fcdf4);
    FUN_003c7978(n, AT(int, o, 0x24), &st, 0);
    FUN_0046c4cc(DAT_006fcdf4, &st);
    if (DAT_006fd720) FUN_0045185c(DAT_006fd720, 0);
    FUN_00100094(buf, 0x400, FUN_003eca44(0x9e2ea888), n);
    u16* s = buf;
    { char* c = FUN_003f2f10(o, 0xe5ec7051)->x8; char* r = FUN_0013cc5c(c, 0x91862ab7, AT(int, c, 0x64)); if (r) FUN_0013cbe0(r, (u16*)s, 1, 0); }
    { Ch* c = FUN_003f2f10(o, 0xbe29d11f); if (c) FUN_003ea800(c, &DAT_005e35d4, 4, 0); }
    FUN_004f5348(FUN_004f562c(), 0xc22147b8, 0, 1.0f, 1.0f);
    { char* q = FUN_00158e28(AT(int, o, 0x18), 0x18cbf136); if (q) FUN_0039bedc(q, o); }
}
struct F3 {
    float x, y, z;
};
struct Va {
    float a;
    F3 v;
    float b, d, c;
};
struct N {
    char p[0x14];
    int v;
};
struct It {
    N* n;
    int q[2];
};
struct Pr {
    int k;
    Va v;
};
extern "C" It FUN_005dcc60(void* o, const Pr& p);

// --- 0x5DCD98: inserts a key with a small float record into a map and returns the address of the stored value
extern "C" int* FUN_005dcd98(void* o, const int* k, float a, float b, float c, float d, F3 v) {
    Pr p;
    p.k = *k;
    p.v.a = a;
    p.v.v = v;
    p.v.b = b;
    p.v.d = d;
    p.v.c = c;
    It i = FUN_005dcc60(o, p);
    return &i.n->v;
}
extern "C" __softfp void FUN_0055794c(int, int, int, int, float, float, float);

// --- 0x5555C4: passes its four words and three floats on to 55794c
extern "C" __softfp void FUN_005555c4(int a, int b, int c, int d, float x, float y, float z) {
    FUN_0055794c(a, b, c, d, x, y, z);
}
typedef unsigned char u8;
struct O {
    char p[0x10];
    u32 v[8];
};
struct P {
    u8 k;
    char q[3];
    u32 lim;
};
extern int DAT_005e2ebc[7];
extern P DAT_006fd938[4];
extern "C" int FUN_003b68d0(int);
extern "C" int FUN_00479ba4(O*, int);
inline u8 Fi() {
    for (u32 i = 0; i < 7; i++) if (FUN_003b68d0(DAT_005e2ebc[i])) return i + 1;
    return 0;
}

// --- 0x47AB44: checks whether any of seven story flags is set and one of four tracked counters is still under its limit
extern "C" int FUN_0047ab44(O* o) {
    if (Fi()) {
        for (u32 i = 0; i < 4; i++) {
            if (FUN_00479ba4(o, DAT_006fd938[i].k) && DAT_006fd938[i].k < 8 && o->v[DAT_006fd938[i].k] < DAT_006fd938[i].lim) return 1;
        }
    }
    return 0;
}
extern u8 DAT_007412b0;
static inline int Big() {
    u16 b = 0xfeff;
    u8* p = (u8*)&b;
    if (p[0] == 0xff) return 1;
    if (p[0] == 0xfe && p[1] == 0xff) return 0;
    return 1;
}

// --- 0x59C984: static initialiser: tests the byte order with a 0xFEFF mark and stores whether the machine is little endian
extern "C" void FUN_0059c984() {
    DAT_007412b0 = Big();
}
extern "C" int FUN_00478960(void*);
extern "C" int FUN_0058a30c(void*, int);
extern "C" int FUN_005893f4(void*, int);
extern "C" int FUN_00477434(void*, void*, int);
extern void* DAT_006fbeec;
struct T {
    char p0[0xd8];
    int fd8;
    char pdc[0x104 - 0xdc];
    int f104;
    int f108;
    char p10c[0x13c - 0x10c];
    void* m13c;
};
extern "C" T* FUN_0058f0d0(void*, int);
static inline T* Get(void* u, int s) {
    if (!FUN_0058a30c(u, s)) return 0;
    return FUN_0058f0d0(DAT_006fbeec, FUN_005893f4(u, s));
}

// --- 0x4C934C: can this unit use skill slot 14 on a target (checks the skill record's type, target kind and range)
extern "C" bool FUN_004c934c(void* u, int k) {
    if (FUN_00478960(u)) return false;
    T* t = Get(u, 0xe);
    if (!t) return false;
    if (t->fd8 != 2 && t->fd8 != 4) return false;
    if (k) {
        if (!FUN_00477434(u, t->m13c, k) || t->f104 == 0x38 || t->f104 == 0x39 || t->f108 == 0xf) return false;
    }
    return true;
}
extern int DAT_006fe9b8;
extern char DAT_008ad53c[0x200];
extern char DAT_008ad13c[];
extern const char DAT_007413e4[];
extern "C" const char* FUN_00158ee0(int, const char*);
extern "C" void FUN_001005c0(char*, const char*, u32);
extern "C" void FUN_001005b8(char*, const char*, u32);
extern "C" void FUN_00176ad8(char*, u32, const char*, va_list);
static inline void Copy(char* out, const char* text) {
    FUN_001005c0(out, text, 0x200);
}
static inline void Set(char* d, const char* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Lookup(char* out, const char* id) {
    const char* text = FUN_00158ee0(DAT_006fe9b8, id);
    if (text) Copy(out, text);
    else Copy(out, DAT_007413e4);
}
static inline void LoadFormat(const char* id) {
    if (id) {
        Lookup(DAT_008ad53c, id);
        return;
    }
    char* dst = DAT_008ad53c;
    Copy(dst, DAT_007413e4);
}
static inline const char* Format(const char* id, va_list args) {
    LoadFormat(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, args);
    return DAT_008ad13c;
}
struct M {
    u8 on;
    char pad;
    char t[0x200];
    void P(const char* s) {
        Set(t, s, 0x200);
    }
    void On(int v) {
        on = v;
    }
};
static inline void Put(M* m, const char* s) {
    Set(m->t, s, 0x200);
}
static inline void On(M* m, int v) {
    m->on = v;
}
static inline void Fm3(M* m, const char* id, va_list a) {
    const char* s = Format(id, a);
    Put(m, s);
}

// --- 0x3A8250: stores a flag and fills the message's text from a formatted string id
extern "C" void FUN_003a8250(M* m, int on, const char* id, ...) {
    va_list a;
    va_start(a, id);
    m->on = on;
    Fm3(m, id, a);
}

// --- 0x5017DC: tells whether the kind is one of a fixed set between 8 and 31 (switch on a table)
extern "C" bool FUN_005017dc(int k) {
    bool r = false;
    switch (k) {
    case 8: case 9: case 10: case 19: case 20: case 21: case 22: case 23: case 24: case 26: case 29: case 30: case 31: r = true;
        break;
    }
    return r;
}
