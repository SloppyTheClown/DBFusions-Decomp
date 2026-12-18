// armcc: 4.1
// 0x147A18. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/003C7E50.cpp (ALBW 0x003C7E50), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef int s32;
struct Self;
struct X {
    u32 a;
    u32 b;
    u32 c;
};
struct Frame {
    X x;
    void* y;
};
void FUN_00193234(X* out,u32 zero,u32 a1,u32 zero4);
s32 FUN_0015f948(void** out, X* in);
s32 FUN_0015f560(Self* self,u32 v,u32 zero,u32 zero4);
s32 FUN_00147a18(Self* self, u32 a1) {
    u32 z = 0;
    Frame f;
    FUN_00193234(&f.x,z,a1,0);
    s32 r = FUN_0015f948(&f.y, &f.x);
    bool bad = r < 0;
    if (bad) {
        return r;
    }
    s32 r2 = FUN_0015f560(self,(u32)f.y,z,0);
    bool bad2 = r2 < 0;
    if (bad2) {
        void* obj = f.y;
        void (*fn)(void*) = (void (*)(void*))((*(void***)obj)[12]);
        fn(obj);
        return r2;
    }
    return 0;
}
