// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 32, 2026-12-13) that match only with armcc 4.1.
// list 32, armcc 4.1 matches

// --- 0x59907c: upper-cased 16-bit copy of the 8-char name at +4; returns its length
typedef unsigned int u32;
// Name records: 8-char ids at +4 and +0xc; a 4-char code at +0
struct Name59 { char code[4]; char s[8]; char t[8]; };
// Copy up to n chars (stop at NUL), upper-casing a-z, into a 16-bit buffer and terminate it.
// The limit must come in through a local (int n = sizeof ...) to sit in a register like retail.
static inline int UpperCopy59(const char* s, short* out, int n)
{
    int i = 0;
    while (i < n) {
        int c = s[i];
        if (c == 0) break;
        if ((u32)(c - 0x61) <= 0x19) c -= 0x20; // 'a'..'z' -> 'A'..'Z'
        out[i] = (signed char)c;
        i++;
    }
    out[i] = 0;
    return i;
}
static inline int UpperCopy59r(short* out, const char* s, int n)
{
    int i = 0;
    while (i < n) {
        int c = s[i];
        if (c == 0) break;
        if ((u32)(c - 0x61) <= 0x19) c -= 0x20;
        out[i] = (signed char)c;
        i++;
    }
    out[i] = 0;
    return i;
}
static inline int UpperCopy59i(const char* s, short* out, int n)
{
    int i;
    for (i = 0; i < n; i++) {
        int c = s[i];
        if (c == 0) break;
        if ((u32)(c - 0x61) <= 0x19) c -= 0x20;
        out[i] = (signed char)c;
    }
    out[i] = 0;
    return i;
}

extern "C" int FUN_0059907c(Name59* o, short* out) { int n = sizeof(o->s); return UpperCopy59(o->s, out, n); }

// Own copy for the second caller: with one inline shared by both callers 4.1 rotates both loops (i+1 vs 9).
static inline int UpperCopy59t(const char* s, short* out, int n)
{
    int i = 0;
    while (i < n) {
        int c = s[i];
        if (c == 0) break;
        if ((u32)(c - 0x61) <= 0x19) c -= 0x20; // 'a'..'z' -> 'A'..'Z'
        out[i] = (signed char)c;
        i++;
    }
    out[i] = 0;
    return i;
}

// --- 0x599250: same for the second 8-char name at +0xc
extern "C" int FUN_00599250(Name59* o, short* out) { int n = sizeof(o->t); return UpperCopy59t(o->t, out, n); }

// --- 0x3f2fc4: state 2 -> 3, then clear flag bits 3 and 5 on all 12 parts
typedef unsigned char u8;
struct Part3f2fc4 { char p0[0x118]; u8 f0 : 3; u8 f3 : 1; u8 f4 : 1; u8 f5 : 1; };
struct Obj3f2fc4 { char p0[0x2c]; u8 x2c; char p2d[0x38 - 0x2d]; u8 x38; u8 x39; char p3a[2]; Part3f2fc4* parts[12]; };
// Loop in an inline helper with the flag as a param: 4.1 then keeps bic 8 / orr flag<<3 / bic 0x20 like retail
static inline void SetAll3f2(Obj3f2fc4* o, bool on)
{
    for (unsigned i = 0; i < 12; i++) {
        Part3f2fc4* p = o->parts[i];
        if (p != 0) { p->f3 = on; p->f5 = 0; }
    }
}

extern "C" void FUN_003f2fc4(Obj3f2fc4* o)
{
    if (o->x2c == 2) {
        o->x2c = 3;
        o->x39 = 2;
        o->x38 = 3;
        SetAll3f2(o, false);
    }
}
