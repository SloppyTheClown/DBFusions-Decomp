// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
typedef unsigned char u8;
struct Sub41f4 {
    char p[0x94];
    int m94;
    char q[0xa4 - 0x98];
    char ma4[0x20c - 0xa4];
    char m20c[0xd1];
    bool m2dd;
};
struct Own41f4 {
    char p[0x778];
    char m778[0x8a0 - 0x778];
    char m8a0[4];
};
struct Y41f4 {
    char p[0x198];
    char m198[4];
};
struct O41f4 {
    char p[0xc];
    Sub41f4 sub;
    Y41f4* m2ec;
    u8 m2f0;
    char r[3];
    Own41f4* m2f4;
};
extern "C" void FUN_0040fcc0(Own41f4* w, void* a, void* b, void* c, void* d, void* e);

// --- 0x41F4C0: when the sub-block (+0xC) is not busy (+0x2DD) and has +0x94: 0x40FCC0 on the +0x2F4 owner, then state 4
// matches only with a pragma: #pragma O2
extern "C" void FUN_0041f4c0(O41f4* o) {
    Sub41f4* s = &o->sub;
    Y41f4* y = o->m2ec;
    Own41f4* w = o->m2f4;
    if (!s->m2dd && s->m94) {
        FUN_0040fcc0(w, w->m778, w->m8a0, s->ma4, s->m20c, y->m198);
    }
    o->m2f0 = 4;
}
typedef unsigned int u32;
extern char *DAT_006fbcb8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x4B7EB8: loop over the four active entries whose body was compiled out
// matches only with a pragma: #pragma O2
extern "C" void FUN_004b7eb8() {
    char* g = DAT_006fbcb8;
    for (u32 i = 0; i < 4; i++) if (!(AT(u8, g + i * 0x58, 0x58) & 1)) for (u32 j = 0; j < 5; j++) {
    }
}
struct O4c2e {
    char p[0x20];
    float x, y, z;
    char q[0xc];
    u8 on;
};

// --- 0x4C2E90: clear a flag and a vector
// matches only with a pragma: #pragma O2
extern "C" void FUN_004c2e90(O4c2e* o) {
    o->on = 0;
    o->z = 0.0f;
    o->y = 0.0f;
    o->x = 0.0f;
}
struct V3i {
    int x, y, z;
};
struct N4eb {
    char p[0x40];
    V3i v;
};
struct O4eb {
    char p[0x58];
    N4eb *a, *b;
};

// --- 0x4EBE84: copy the vector of the first object
// matches only with a pragma: #pragma O2
extern "C" void FUN_004ebe84(O4eb* o, V3i* out) {
    *out = o->a->v;
}

// --- 0x4EBE98: copy the vector of the second object
// matches only with a pragma: #pragma O2
extern "C" void FUN_004ebe98(O4eb* o, V3i* out) {
    *out = o->b->v;
}
struct Obj;
extern "C" void FUN_00500b64(void* o, int bit);

// --- 0x500B50: 0x500B64 with the bit 0x18 + the entry's third byte
// matches only with a pragma: #pragma O2
extern "C" void FUN_00500b50(Obj* o, u8* p) {
    FUN_00500b64(o, 1 << (p[2] + 0x18));
}
extern "C" void FUN_00501410(void* o, int bit);

// --- 0x5013FC: 0x501410 with the bit 0x18 + the entry's third byte
// matches only with a pragma: #pragma O2
extern "C" void FUN_005013fc(Obj* o, u8* p) {
    FUN_00501410(o, 1 << (p[2] + 0x18));
}
extern "C" void FUN_0053b658(void* o);

// --- 0x53B634: copy the four bytes at +0x98 to +0x760, then 0x53B658
// matches only with a pragma: #pragma O2
extern "C" void FUN_0053b634(Obj* o) {
    AT(u8, o, 0x760) = AT(u8, o, 0x98);
    AT(u8, o, 0x761) = AT(u8, o, 0x99);
    AT(u8, o, 0x762) = AT(u8, o, 0x9a);
    AT(u8, o, 0x763) = AT(u8, o, 0x9b);
    FUN_0053b658(o);
}
extern "C" void FUN_0013d0fc(void* p, int a);

// --- 0x54CA94: store a byte and pass it on to the +0x1AC object
// matches only with a pragma: #pragma O2
extern "C" void FUN_0054ca94(Obj* o, u8 v) {
    AT(u8, o, 0xac) = v;
    if (AT(void*, o, 0x1ac)) FUN_0013d0fc(AT(void*, o, 0x1ac), v);
}

// --- 0x54FBD4: store a byte and pass it on to the +0x228 object
// matches only with a pragma: #pragma O2
extern "C" void FUN_0054fbd4(Obj* o, u8 v) {
    AT(u8, o, 0xac) = v;
    if (AT(void*, o, 0x228)) FUN_0013d0fc(AT(void*, o, 0x228), v);
}
