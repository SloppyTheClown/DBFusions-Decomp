// c15k list 65: second-pass hand matches
// gs list 65 matches (armcc 5.04)
typedef unsigned char u8; typedef unsigned int u32;
struct Sub3d2398 { int f0; int f4; u8 active; };
struct Src3d2398 { int first; };
struct O3d2398 { char p0[0x24]; Src3d2398* src; char p28[0x60]; Sub3d2398 sub; };
struct Flags6fe130 { u8 a, b, c; };
extern "C" Flags6fe130 DAT_006fe130;
extern "C" void* FUN_003f2f10(O3d2398* o, u32 nameHash);
extern "C" void FUN_003e0cc8(Sub3d2398* s, void* node);
extern "C" void FUN_003e0d10(Sub3d2398* s, int v);
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);
struct Mgr358394 { char p0[0x300]; char slot[4]; };
extern "C" Mgr358394* FUN_00358394();
extern "C" void FUN_0054c880(Sub3d2398* s, void* slot);
// --- 0x3d2398: bind the child node (hash 0x1ed91fca) to the sub-object at +0x88, activate it, reset the global flags, play sound 0x6da62880 and register with the manager slot
extern "C" void FUN_003d2398(O3d2398* o) {
    FUN_003e0cc8(&o->sub, FUN_003f2f10(o, 0x1ed91fca)); // child node name hash
    FUN_003e0d10(&o->sub, o->src->first);
    o->sub.active = 1;
    DAT_006fe130.a = 0; DAT_006fe130.b = 0; DAT_006fe130.c = 1;
    FUN_0011ed10(0x6da62880, 0, 0, 0, 0, 0, -1); // sound/event hash, default args
    FUN_0054c880(&o->sub, FUN_00358394()->slot);
}
