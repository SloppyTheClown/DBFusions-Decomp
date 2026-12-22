// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
struct V3 { float x, y, z; };
struct O497184 { char pad[0x4250]; struct { V3 v; char pad[0x228 - 12]; } e[1]; };

// --- 0x497184: set the vector of the current entry (index +0x80D8) unless the object is locked (+0x80DD)
extern "C" void FUN_00497184(char* o, const V3* v) {
    if (*(u8*)(o + 0x80dd) == 0) { __memory_changed();
        int i = *(int*)(o + 0x80d8);
        ((O497184*)o)->e[i].v = *v;
    }
}
struct O5783AC { int a, b, c, d; };

// --- 0x5783AC: set the three handles and the 8 MB (0x800000) size
extern "C" void FUN_005783ac(O5783AC* o) { int z = 0;
    o->a = z;
    o->b = z;
    o->c = z; __memory_changed();
    o->d = 0x800000; }
template <class T> static inline const T& IdR(const T& x) { return x; }
typedef unsigned int u32;
struct Name599318 { char code[4]; char s[8]; char t[8]; };
static inline int UpperCopy599318(const char* s, short* out, int n)
{
    int i = 0;
    while (i < n) {
        int c = s[i];
        if (c == 0) break;
        if (IdR((u32)(c - 0x61)) <= 0x19) c -= 0x20;
        out[i] = (signed char)c;
        i++;
    }
    out[i] = 0;
    return i;
}

// --- 0x599318: copy the 4-char code in upper case into a 16-bit buffer (same as 0x599250)
extern "C" int FUN_00599318(Name599318* o, short* out) { int n = sizeof(o->code); return UpperCopy599318(o->code, out, n); }
