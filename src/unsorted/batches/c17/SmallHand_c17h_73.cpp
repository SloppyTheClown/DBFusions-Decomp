// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
typedef void (*Nop3F)(void*, void*, void*);
inline void* operator new(u32, void* p) {
    return p;
}
struct V2f {
    float x, y;
    V2f() {
    }
    V2f(float a, float b) {
        x = a;
        y = b;
    }
};
char* FUN_0012559c(char*, int, int, int);
extern int DAT_006dce7c[];

// --- 0x4B3710: constructor: base object, then fields 0x50C-0x5A8 set to zero
extern "C" char* FUN_004b3710(char* o, int a) {
    o = FUN_0012559c(o, 0, 0, 0);
    AT(int*, o, 0) = DAT_006dce7c;
    AT(int, o, 0x50c) = a;
    AT(u8, o, 0x584) = 0;
    new (o + 0x588) V2f(0.0f, 0.0f);
    AT(u8, o, 0x550) = 0;
    AT(int, o, 0x554) = 0;
    AT(int, o, 0x558) = 0;
    AT(int, o, 0x55c) = 0;
    AT(int, o, 0x560) = 0;
    AT(int, o, 0x564) = 0;
    AT(int, o, 0x568) = 0;
    AT(int, o, 0x56c) = 0;
    AT(int, o, 0x570) = 0;
    AT(int, o, 0x574) = 0;
    AT(int, o, 0x578) = 0;
    AT(int, o, 0x57c) = 0;
    AT(int, o, 0x580) = 0;
    AT(int, o, 0x510) = 0;
    AT(int, o, 0x514) = 0;
    AT(int, o, 0x518) = 0;
    AT(int, o, 0x51c) = 0;
    AT(int, o, 0x520) = 0;
    AT(int, o, 0x524) = 0;
    AT(int, o, 0x528) = 0;
    AT(int, o, 0x52c) = 0;
    AT(int, o, 0x530) = 0;
    AT(int, o, 0x534) = 0;
    AT(int, o, 0x538) = 0;
    AT(int, o, 0x53c) = 0;
    AT(int, o, 0x540) = 0;
    AT(int, o, 0x544) = 0;
    AT(int, o, 0x548) = 0;
    AT(int, o, 0x54c) = 0;
    AT(int, o, 0x590) = 0;
    AT(int, o, 0x594) = 0;
    AT(int, o, 0x598) = 0;
    AT(int, o, 0x59c) = 0;
    AT(int, o, 0x5a0) = 0;
    AT(int, o, 0x5a4) = 0;
    AT(int, o, 0x5a8) = 0;
    return o;
}
struct Rec50 {
    int key;
    int w[176];
};
struct Lst50 {
    int a, b;
    u32 n;
    Rec50* p;
};

// --- 0x505650: finds a record by key in a list of 0x2C4-byte records
extern "C" int* FUN_00505650(Lst50* o, int key) {
    for (u32 i = 0; i < o->n; i++) if (o->p[i].key == key) return &o->p[i].key;
    return 0;
}
