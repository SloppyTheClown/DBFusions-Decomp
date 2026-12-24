// Same code as FUN_00198ea8 (src/unsorted/batches/fs/SmallHand_fs1_41.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// FusionStudio-cited batch fs1 (library zone, armcc 4.1); names pending review in Analysis names_fusionstudio_review
// Small library-zone functions (0x100000-0x3FFFFF) matched by hand (list fs1,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x2D3BD0: forward the global object at 0x6FFA80 to 0x15FD14.
extern "C" char DAT_006ffec4[];
extern "C" void FUN_001625e0(void* object);
extern "C" void FUN_002d3bd0() { FUN_001625e0(DAT_006ffec4); }
