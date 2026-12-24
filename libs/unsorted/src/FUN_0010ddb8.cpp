// Same code as FUN_0013e840 (src/unsorted/batches/fs/SmallHand_fs1_41.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// FusionStudio-cited batch fs1 (library zone, armcc 4.1); names pending review in Analysis names_fusionstudio_review
// Small library-zone functions (0x100000-0x3FFFFF) matched by hand (list fs1,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x10DDB8: seed a random generator: state = {seed, 0, 0, 1, 0} (FusionStudio: Rng_Seed, pending review).
struct Rng13e840 { u32 x0; u32 x4; u32 x8; u32 xc; u32 x10; };
extern "C" void FUN_0010ddb8(Rng13e840* r, u32 seed)
{
    r->x8 = 0;
    r->x10 = 0;
    r->xc = 1;
    r->x0 = seed;
    r->x4 = 0;
}
