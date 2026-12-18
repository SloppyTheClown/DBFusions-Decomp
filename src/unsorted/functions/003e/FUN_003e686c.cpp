// Same code as FUN_003ca70c (src/unsorted/functions/003c/FUN_003ca70c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3E686C: runs 0x3DF924, finds the child named by hash 0xF9DBAAE2, then
// tail-calls 0x3EA800 on it with the record at 0x5E3B30, 4 and 0. Head of a
// family of 2.
typedef unsigned char u8;

struct Node_003e686c;

// Record passed to 0x3EA800 (rodata at 0x5E3B30).
extern "C" const u8 DAT_005e3b40[];
// 0x3DF924: not matched yet.
extern "C" void FUN_003df924(Node_003e686c* node);
// 0x3F2F10 (matched): child lookup by name hash.
extern "C" Node_003e686c* FUN_003f2f10(Node_003e686c* node, unsigned int nameHash);
// 0x3EA800: not matched yet.
extern "C" void FUN_003ea800(Node_003e686c* node, const u8* record, int a, int b);

extern "C" void FUN_003e686c(Node_003e686c* node)
{
    FUN_003df924(node);
    // 0xF9DBAAE2: name hash of the child (name not known).
    FUN_003ea800(FUN_003f2f10(node, 0xf9dbaae2), DAT_005e3b40, 4, 0);
}
