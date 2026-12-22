// Game functions matched by hand (batch c17a, 2026-12-18), armcc 5.04: 0x524DBC.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef unsigned int u32;
#include "unsorted/LibraryCallees.h"
#include <math.h>

// --- 0x524dbc: dispatch a hit test by the shapes of both objects
struct S524d { u8 p0[8]; u8 shape; };
extern "C" int FUN_0052bf04(S524d*, S524d*, void*); extern "C" int FUN_005276d8(S524d*, S524d*, void*); extern "C" int FUN_00528b98(S524d*, S524d*, void*);
extern "C" int FUN_00528d64(S524d*, S524d*, void*); extern "C" int FUN_0052bfc4(S524d*, S524d*, void*); extern "C" int FUN_00528210(S524d*, S524d*, void*, int);
extern "C" int FUN_00523f68(S524d*, S524d*, void*); extern "C" int FUN_00524630(S524d*, S524d*, void*); extern "C" int FUN_0052918c(S524d*, S524d*, void*);
extern "C" int FUN_0052501c(S524d*, S524d*, void*); extern "C" int FUN_0052b97c(S524d*, S524d*, void*); extern "C" int FUN_005279b0(S524d*, S524d*, void*);
extern "C" int FUN_00526818(S524d*, S524d*, void*, int); extern "C" int FUN_00529d10(S524d*, S524d*, void*); extern "C" int FUN_00524fd4(S524d*, S524d*, void*);
static inline int Hit7(S524d* a, S524d* b, void* out) {
    switch (b->shape) {
    case 7: return FUN_0052bf04(a, b, out);
    case 8: return FUN_005276d8(b, a, out);
    case 9: return FUN_00528b98(a, b, out);
    case 10: return FUN_00528d64(b, a, out);
    case 11: return FUN_0052bfc4(b, a, out);
    case 12:
    case 13: return FUN_00528210(b, a, out, 0);
    }
    return 0;
}
static inline int Hit8(S524d* a, S524d* b, void* out) {
    switch (b->shape) {
    case 7: return FUN_005276d8(a, b, out);
    case 8: return FUN_00523f68(a, b, out);
    case 9: return FUN_00524630(a, b, out);
    case 11: return FUN_0052918c(b, a, out);
    case 12:
    case 13: return FUN_0052501c(b, a, out);
    }
    return 0;
}
static inline int Hit9(S524d* a, S524d* b, void* out) {
    switch (b->shape) {
    case 7: return FUN_00528b98(b, a, out);
    case 8: return FUN_00524630(b, a, out);
    case 11: return FUN_0052b97c(b, a, out);
    case 10: return FUN_005279b0(b, a, out);
    case 12:
    case 13: return FUN_00526818(b, a, out, 0);
    }
    return 0;
}
static inline int Hit10(S524d* a, S524d* b, void* out) {
    switch (b->shape) {
    case 7: return FUN_00528d64(a, b, out);
    case 8: break;
    case 9: return FUN_005279b0(a, b, out);
    case 10:
    case 11: break;
    case 12:
    case 13: return FUN_00529d10(b, a, out);
    }
    return 0;
}
static inline int Hit11(S524d* a, S524d* b, void* out) {
    switch (b->shape) {
    case 7: return FUN_0052bfc4(a, b, out);
    case 8: return FUN_0052918c(a, b, out);
    case 9: return FUN_0052b97c(a, b, out);
    case 10:
    case 11:
    case 12:
    case 13: break;
    }
    return 0;
}
extern "C" int FUN_00524dbc(S524d* a, S524d* b, void* out) {
    switch (a->shape) {
    case 7: return Hit7(a, b, out);
    case 8: return Hit8(a, b, out);
    case 9: return Hit9(a, b, out);
    case 10: return Hit10(a, b, out);
    case 11: return Hit11(a, b, out);
    case 12:
    case 13: return FUN_00524fd4(a, b, out);
    }
    return 0;
}
