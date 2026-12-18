// armcc: 4.1
// c15k list 56: second-pass hand matches (armcc 4.1)
// gs_56_41: c15k list 56 matches that need armcc 4.1
typedef unsigned char u8;
typedef unsigned int u32;

// --- 0x57d2e4: dispatch on the kind of b (1 or 2) to one of two handlers; the second also gets the 2-float vector (returns 1 when c or d is null)
struct V2d2e4 { float x; float y; };
extern "C" int FUN_00599124(int b);
extern "C" int FUN_00579b28(void* a, int b, void* c, void* d);
extern "C" __softfp int FUN_0057934c(void* a, int b, void* c, void* d, V2d2e4 v);
extern "C" __softfp int FUN_0057d2e4(void* a, int b, void* c, void* d, V2d2e4 v) {
    int r = 1;
    if (c != 0 && d != 0) {
        if (FUN_00599124(b) == 1) {
            r = FUN_00579b28(a, b, c, d);
        } else if (FUN_00599124(b) == 2) {
            r = FUN_0057934c(a, b, c, d, v);
        }
    }
    return r;
}
