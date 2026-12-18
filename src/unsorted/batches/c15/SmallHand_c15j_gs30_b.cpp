// Game functions matched by hand (batch c15j, gs list 30, 2026-12-13, armcc 5.04).
// gs list 30 (b): 0x3d1d84 - own file because FUN_0013cc5c is declared with other types
typedef unsigned int u32; typedef unsigned char u8; typedef short s16;

// --- 0x3d1d84: find a grandchild node (three hash lookups) and set its bit 0 at +0x214 to v
struct Node3d1 { char p0[0x64]; int x64; char p68[0x214 - 0x68]; u8 on : 1; u8 rest : 7; };
struct Par3d1 { int p0; int p4; Node3d1* m8; };
extern "C" Node3d1* FUN_0013cc5c(Node3d1* m, u32 hash, int x);
static inline Node3d1* Find3d1(Node3d1* m, u32 k) { return FUN_0013cc5c(m, k, m->x64); }
struct Obj3d1 { int p0; Par3d1* par;
    // 0x82a2a7d7, 0xd3dbb7b3, 0x16dd9ce5: name hashes of each level
    Node3d1* Child(int c)
    {
        Node3d1* a = Find3d1(par->m8, 0x82a2a7d7u);
        Node3d1* b = FUN_0013cc5c(a, 0xd3dbb7b3u, a->x64);
        return FUN_0013cc5c(b, 0x16dd9ce5u, c);
    } };
extern "C" void FUN_003d1d84(Obj3d1* o, int c, bool v)
{
    o->Child(c)->on = v;
}
