// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 33, 2026-12-13) that match only with armcc 4.1.
// gs_33 matches that need armcc 4.1

// --- 0x508680: copy the 8-float block to the stack and pass it to one of two handlers, picked by the global flag
struct Block508680 { float values[8]; int field_20; };
extern "C" unsigned char DAT_006fd7f8;
extern "C" void FUN_00555414(Block508680* src);
extern "C" void FUN_0055543c(Block508680* obj);
extern "C" void FUN_00508680(void* self, Block508680* src)
{
    if (DAT_006fd7f8 != 0) {
        Block508680 a(*src);
        FUN_00555414(&a);
        return;
    }
    Block508680 b(*src);
    FUN_0055543c(&b);
}
