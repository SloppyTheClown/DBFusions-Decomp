// armcc: 4.1
// 0x12D9C4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/00108250.cpp (ALBW 0x00108250), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
extern __svc(0x23) u32 closeHandle(u32);
extern __svc(0x20) s32 svc20(u32, void*);
struct H { u32 v; ~H() { if (v) { closeHandle(v); v = 0; } } };
struct O { char p0[8]; void* m8; u32 mc; char p1[0x14 - 0x10]; H h; u8 f18; };
extern "C" void FUN_0016042c(u32);
extern "C" void FUN_001790bc(void*, O*);
extern "C" char DAT_008135a0[];
inline void diagnoseResult(u32 result) {
    u32 sign = result >> 31;
    if (sign) FUN_0016042c(result);
}
extern "C" void FUN_0012d9c4(O* o) {
    if (o->h.v) {
        if (o->m8) {
            if (!o->f18) { o->m8 = 0; o->mc = 0; }
            else { diagnoseResult(svc20(o->h.v, o->m8)); FUN_001790bc(DAT_008135a0, o); }
        }
        o->h.~H();
    }
}
