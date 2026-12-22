// Scene setup, unit checks and layout helpers, armcc 5.04 (hand batch c17h)
typedef unsigned char u8;

// Field of type T at byte offset n
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" char* __aeabi_memclr4(...);
struct Color3 {
    int r, g, b;
    Color3& operator=(const Color3& o) {
        r = o.r;
        g = o.g;
        b = o.b;
        return *this;
    }
};

// Constructor: clears the fields and sets both colours to the default.
extern "C" char* FUN_004c20c4(char* o, int a) {
    AT(int, o, 4) = 0;
    AT(int, o, 0) = 0x6dd0d8;
    AT(int, o, 8) = 0;
    AT(int, o, 0xc) = a;
    AT(int, o, 0x10) = 0;
    AT(int, o, 0x14) = 0;
    AT(int, o, 0x18) = 0;
    AT(int, o, 0x1c) = 0;
    AT(int, o, 0x20) = 0;
    AT(Color3, o, 0x24) = *(Color3*)0x772420;
    AT(Color3, o, 0x30) = *(Color3*)0x772420;
    AT(int, o, 0x3c) = 0;
    AT(int, o, 0x40) = 0;
    AT(float, o, 0x44) = 0.0f;
    AT(float, o, 0x48) = 0.0f;
    AT(int, o, 0xa4) = 0;
    AT(int, o, 0xa8) = 0;
    AT(int, o, 0xac) = 0;
    for (int i = 0; i < 20; i++)
        AT(int, o + i * 4, 0x50) = 0;
    __aeabi_memclr4(o + 0xb0, 0x50);
    return o;
}

typedef void (*Nop3F)(void*, void*, void*);
extern "C" float FUN_00511fb0(char*);
extern "C" char* FUN_005118cc(char*, int, int);
extern "C" void FUN_00513898(char*, int);
extern "C" void FUN_005128fc(char*);
extern "C" void FUN_00568bf4(int, char*, int);
extern "C" void FUN_00535a3c(int, char*, int, int, int);
extern "C" char* _ZnwjP4Heap(...);
static inline float Ab(float x) {
    return x < 0.0f ? -x : x;
}

// Creates the object for slot i and registers it with the owner that is present.
extern "C" __softfp void FUN_00542590(char* o, int i, int a, int b, float f) {
    char* m = _ZnwjP4Heap(0x134, AT(int, o, 0x14));
    char* s = o + i * 4;
    AT(char*, s, 0x244) = m;
    if (Ab(FUN_00511fb0(FUN_005118cc(m, a, AT(int, o, 0x14))) - 1.0f) <= 1.1920929e-07f)
        AT(float, AT(char*, s, 0x244), 0xf4) = 2.0f;
    FUN_00513898(AT(char*, s, 0x244), b);
    FUN_005128fc(AT(char*, s, 0x244));
    AT(float, s, 0x27c) = f;
    if (AT(int, o, 0x1f0))
        FUN_00568bf4(AT(int, o, 0x1f0), AT(char*, s, 0x244), 1);
    else if (AT(int, o, 0x1f4))
        FUN_00535a3c(AT(int, o, 0x1f4), AT(char*, s, 0x244), 1, 0, 0);
}

extern "C" void* FUN_0017047c(void* o);
extern "C" void FUN_0011db60(void* p, int a, int b, int c);
extern "C" void* FUN_00587be4(void* d);
extern "C" void FUN_0013cbe0(void* n, const void* text, int a, int b);
struct It3e2 {
    int x18;
    u8 x1c;
    u8 p[3];
    int x20[5];
};
struct O3e2 {
    u8 p[0x18];
    It3e2 it[2];
    void* x50;
};

// Selects one of two entries, or clears both.
extern "C" void FUN_003e2988(O3e2* o, int idx, int on, void* unit) {
    if (o->it[idx].x18 == 0)
        return;
    if (on) {
        for (int i = 0; i < 2; i++) {
            if (i == idx) {
                FUN_0011db60(o->it[i].x20, 1, 0, 0);
                o->it[i].x1c = 0;
            } else {
                FUN_0011db60(o->it[i].x20, 0, 0, 0);
                o->it[i].x1c = 1;
            }
        }
        if (idx == 0 && unit && o->x50)
            FUN_0013cbe0(o->x50, FUN_00587be4(FUN_0017047c(unit)), 1, 0);
    } else {
        for (int i = 0; i < 2; i++) {
            FUN_0011db60(o->it[i].x20, 0, 0, 0);
            o->it[i].x1c = 1;
        }
    }
}

extern "C" int FUN_005937ac(void* u);
extern "C" int FUN_0058a30c(void* u, int k);
extern "C" int FUN_00592e9c(void* u);
static inline bool InRange(int c, int lo, int hi) {
    return c >= lo && c <= hi;
}

// Checks whether a unit state is allowed for the kind stored at +0x104.
extern "C" int FUN_004c9c74(char* o, void* u, int a, int b) {
    if (u) {
        int k = FUN_005937ac(u);
        if (!b && (k == 0x26 || k == 0x27 || k == 0x28))
            return 1;
        if (!a && o) {
            if (FUN_0058a30c(u, 0x2b) && AT(int, o, 0x104) == 0x2a)
                return 1;
            int c = FUN_00592e9c(u);
            switch (AT(int, o, 0x104)) {
            case 0x12:
                if (InRange(c, 0x12, 0x17))
                    return 1;
            case 0x13:
                if (InRange(c, 0x13, 0x17))
                    return 1;
                break;
            case 0x14:
                if (c == 0x14 || c == 0x15 || c == 0x16 || c == 0x17)
                    return 1;
                break;
            case 0x15:
                if (c == 0x15 || c == 0x16 || c == 0x17)
                    return 1;
                break;
            case 0x16:
                if (c == 0x16 || c == 0x17)
                    return 1;
                break;
            case 0x17:
                return 1;
            }
        }
    }
    return 0;
}
