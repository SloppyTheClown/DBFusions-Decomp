// Same code as FUN_003b7ef8 (src/unsorted/functions/003b/FUN_003b7ef8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3ECB28 (family of 3: 0x3ECB28, 0x42DC98): constructor of an object made
// of a 4-byte base and five 4-byte elements at +0x04..+0x14. Every
// constructor it calls was empty (`bx lr`), so armlink's branch inlining
// turned each `bl` into `mov r0,r0` (tools/place.py, branch_inline). armcc
// chains the calls through r0, the `this` each constructor returns. The
// callees are lost; empty functions from src/unsorted/trivial/empty.cpp stand
// in for them.
struct Object3B7EF8;
struct Element3B7EF8;

// Placeholders for the empty base / element constructors (any `bx lr`
// function gives the same bytes once inlined by armlink).
extern "C" Object3B7EF8* FUN_00302664(Object3B7EF8* self);
extern "C" Element3B7EF8* FUN_003033b8(Element3B7EF8* element);

extern "C" Object3B7EF8* FUN_003ecb28(Object3B7EF8* self)
{
    char* at = (char*)FUN_00302664(self);
    // Five elements; armcc 5.04 keeps a written-out loop rolled, so unrolled here.
    at = (char*)FUN_003033b8((Element3B7EF8*)(at + 4));
    at = (char*)FUN_003033b8((Element3B7EF8*)(at + 4));
    at = (char*)FUN_003033b8((Element3B7EF8*)(at + 4));
    at = (char*)FUN_003033b8((Element3B7EF8*)(at + 4));
    at = (char*)FUN_003033b8((Element3B7EF8*)(at + 4));
    return (Object3B7EF8*)(at - 0x14);
}
