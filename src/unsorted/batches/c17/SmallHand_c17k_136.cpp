// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct S {
    char p[0x18];
    u32 crc;
};
struct O {
    int a;
    u32 id;
    S* s;
};
struct G {
    int a, b, c;
};
extern G DAT_006fcb68;
extern int DAT_006fe9b8;
extern const char DAT_00589458[];
extern "C" u32 FUN_0056af38(const char*, u32);
extern "C" int FUN_00158ee0(int, u32);
extern "C" int FUN_00587be4(O*);
static inline u32 Crc(u32 c) {
    if (!c) return 0;
    return FUN_0056af38(DAT_00589458, c);
}
static inline bool Sp(u32 v) {
    return !(v & 0xffffff) || (v & 0xffffff) == 0x30000 || (v & 0xffffff) == 0x40000 || (v & 0xffffff) == 1 || (v & 0xffffff) == 0x400000 || (v & 0xffffff) == 0x400001 || (v & 0xffffff) == 0x60000;
}

// --- 0x588C34: returns FUN_00587be4 for special ids, otherwise the text for the crc of the string in the table entry
extern "C" int FUN_00588c34(O* o) {
    u32 v = o->id;
    int r = DAT_006fcb68.c;
    if (Sp(v)) return FUN_00587be4(o);
    S* s = o->s;
    if (s) r = FUN_00158ee0(DAT_006fe9b8, Crc(s->crc));
    return r;
}
