// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
struct Entry {
    unsigned char pad0[0x990];
    int a;
    int c;
    int b;
    unsigned char pad1[1];
    unsigned char enabled;
};
extern "C" int FUN_00422ef0(void);
extern "C" int FUN_00591540(void);
extern "C" int DAT_006fe138;
extern "C" int FUN_00479a20(void);
extern "C" int FUN_00479ef0(void);
extern "C" void FUN_003b6d9c(int, int);
extern "C" int FUN_0047ab04(void);
extern "C" void FUN_003b6ed4(int);
extern "C" unsigned int FUN_0058f264(int, int);
extern "C" int FUN_0058ecb0(int, int, int);
extern "C" int FUN_0059133c(int, int, int);
extern "C" void FUN_00590a70(int, int, int);
extern "C" int FUN_0058a1f0(void);

// --- 0x46ED08: run the pending notices, then one call per entry
extern "C" void FUN_0046ed08(unsigned char* base) {
    int a = FUN_00422ef0();
    int b = FUN_00591540();
    if (DAT_006fe138 != 0) {
        FUN_00479a20();
        if (FUN_00479ef0() != 0) {
            FUN_003b6d9c(DAT_006fe138, (int)(base + 0x498C));
        }
        FUN_00479a20();
        if (FUN_0047ab04() != 0) {
            FUN_003b6ed4(DAT_006fe138);
        }
    }
    unsigned int i;
    for (i = 0; i < FUN_0058f264(a, b); i++) {
        ((Entry*)(base + i * 0x20 + 0x4000))->a = FUN_0058ecb0(a, b, i);
        ((Entry*)(base + i * 0x20 + 0x4000))->b = FUN_0059133c(a, b, i);
        FUN_00590a70(a, FUN_0058ecb0(a, b, i), -1);
        ((Entry*)(base + i * 0x20 + 0x4000))->c = FUN_0058a1f0();
        ((Entry*)(base + i * 0x20 + 0x4000))->enabled = 1;
    }
    for (i = FUN_0058f264(a, b); i < 5; i++) {
        ((Entry*)(base + i * 0x20 + 0x4000))->enabled = 0;
    }
}
typedef unsigned int u32;
struct SlotKey {
    int id, owner;
    SlotKey() {
        id = -1;
        owner = -1;
    }
    void SetId(int value) {
        id = value;
    }
};
struct NamedKey : SlotKey {
    NamedKey(int value) {
        SetId(value);
    }
};
struct KeyStorage {
    int words[2];
};
inline void* operator new(u32, void* place) {
    return place;
}
#define KEYS new (&k1) NamedKey(-3); new (&k2) NamedKey(-2); new (&k3) SlotKey;
extern "C" void FUN_001af06c(void*);
extern char DAT_0089ded8[];

// --- 0x59EFDC: static initialiser: three shared keys, then a manager
extern "C" void FUN_0059efdc() {
    static KeyStorage k1, k2, k3;
    KEYS
    FUN_001af06c(DAT_0089ded8);
}
extern "C" void FUN_002fe8d8(void*);
extern char DAT_00884648[], DAT_0088466c[];

// --- 0x59F4D0: static initialiser: three shared keys, then two records
extern "C" void FUN_0059f4d0() {
    static KeyStorage k1, k2, k3;
    KEYS
    FUN_002fe8d8(DAT_00884648);
    FUN_002fe8d8(DAT_0088466c);
}
typedef unsigned char u8;
struct E9 {
    int a, b;
    u8 c;
};
extern E9 DAT_00816e80;

// --- 0x59FB70: static initialiser: three shared keys, then a cleared record
extern "C" void FUN_0059fb70() {
    static KeyStorage k1, k2, k3;
    KEYS
    DAT_00816e80.a = 0;
    DAT_00816e80.b = 0;
    DAT_00816e80.c = 0;
}
extern int DAT_006d7b7c;
struct E16 {
    int* vt;
    u8 b;
    int c, d;
};
extern E16 DAT_00816e50;

// --- 0x5A11EC: static initialiser: three shared keys, then a list head
extern "C" void FUN_005a11ec() {
    static KeyStorage k1, k2, k3;
    KEYS
    DAT_00816e50.vt = &DAT_006d7b7c;
    DAT_00816e50.b = 0;
    DAT_00816e50.c = 0;
    DAT_00816e50.d = 0;
}
extern "C" void FUN_001c4cb4(void*);

// --- 0x5A1BF0: static initialiser: three shared keys, then a manager
extern "C" void FUN_005a1bf0() {
    static KeyStorage h, k1, k2, k3;
    KEYS
    FUN_001c4cb4(&h);
}
