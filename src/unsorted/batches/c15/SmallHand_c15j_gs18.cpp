// Game functions matched by hand (batch c15j, gs list 18, 2026-12-13, armcc 5.04).
// Matched small game functions, list 18
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x5949bc
struct Tgt5949 { char p0[0x140]; u16 h140; };
struct Obj5949b { char p0[0x291]; u8 b291; };
extern "C" int FUN_00136cec(void*);
extern "C" int FUN_001121f0(void*);
extern "C" int FUN_005949bc(Obj5949b* o, Tgt5949* t)
{
    if (t && t->h140 == 0 && o->b291) {
        if (FUN_00136cec(t) == 0) {
            if (FUN_001121f0(t) != 0) return 1;
        }
    }
    return 0;
}
