// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Pad {
    char p[0x521];
    u8 dirty;
    char q[2];
    int held[13];
};
struct Last {
    char p[0x774];
    u8 on;
};
struct Owner {
    char p[0x146];
    u16 kind;
    void* effect;
    char p1[0x198 - 0x14c];
    char glow[0x18];
    char text[0x2d8 - 0x1b0];
    s8 hasGlow;
    s8 hasText;
    char p2[0xb94 - 0x2da];
    int node;
    char p3[0xdf0 - 0xb98];
    void* sound;
    char p4[0xe14 - 0xdf4];
    Pad pad;
    char p5[0x16ec - 0xe14 - sizeof(Pad)];
    Last last;
    char p6[0x255c - 0x16ec - sizeof(Last)];
    void* task;
};
extern void* DAT_006fc140;
extern "C" void FUN_0041ecf8(void*, void*);
extern "C" void FUN_00123f8c(void*);
extern "C" void FUN_0013a0b4(void*);
extern "C" void FUN_00408210(int);
extern "C" void FUN_00501040(void*);
extern "C" void FUN_005009d8(void*);
static inline void Off(Last* last) {
    last->on = 0;
}
static inline void Drop(int i, Pad* pad) {
    if (pad->held[i]) pad->held[i] = 0;
}
static inline void Clear(Pad* pad) {
    for (int i = 0; i < 13; i++) Drop(i, pad);
    pad->dirty = 0;
}
static inline void Free(Owner* o) {
    if (o->task) {
        FUN_0041ecf8(DAT_006fc140, o->task);
        o->task = 0;
    }
    if (o->hasText) {
        FUN_00123f8c(o->text);
        o->hasText = 0;
    }
    if (o->hasGlow) {
        FUN_0013a0b4(o->glow);
        o->hasGlow = 0;
    }
    if (o->node) {
        FUN_00408210(o->node);
        o->node = 0;
    }
    if (o->sound) {
        FUN_00501040(o->sound);
        o->sound = 0;
    }
}
static inline void* EffectOf(Owner* const& o) {
    if (o->kind == 0x202) return o->effect;
    return 0;
}
static inline void Reset(Owner* o) {
    Off(&o->last);
    Clear(&o->pad);
    Free(o);
    void* effect = EffectOf(o);
    if (effect) FUN_005009d8(effect);
}

// --- 0x42F700: resets the owner: clears the 13 held values of its input block, frees its task, text, glow, node and sound, and stops its running effect
extern "C" void FUN_0042f700(Owner* o) {
    Reset(o);
}
