// armcc: 4.1
// Small game functions batch 4 that only match with armcc 4.1 (5.04 schedules them differently).
typedef unsigned int u32;

// --- 0x3eb1ac: find the "short_a" node, take its child of kind 0xc, then FUN_0013cc0c(child, a, 1, 0, global 0x6FE9B8)
struct Node3eb1ac { char p0[0x64]; int x64; };
extern "C" Node3eb1ac* FUN_0054f254(void* p, const char* name, int index);
extern "C" void* FUN_0054cd88(void* p, int kind, int v);
extern "C" void FUN_0013cc0c(void* p, int a, int b, int c, int d);
extern "C" int DAT_006fe9b8;
extern "C" void FUN_003eb1ac(void* self, int a)
{
    Node3eb1ac* n = FUN_0054f254(self, "short_a", -1);   // -1: any index
    FUN_0013cc0c(FUN_0054cd88(n, 0xc, n->x64), a, 1, 0, DAT_006fe9b8);   // 0xc: child kind
}

// --- 0x42eea8: forward to the member at +0xe14 (softfp: the float pair goes on the stack)
struct Vec2f { float x, y; };
extern "C" __softfp void FUN_0040bfd8(void* p, int a, int b, int c, Vec2f v);
extern "C" __softfp void FUN_0042eea8(char* self, int a, int b, int c, Vec2f v)
{
    FUN_0040bfd8(self + 0xe14, a, b, c, v);
}
