// Same code as FUN_003b3fe0 (src/unsorted/functions/003b/FUN_003b3fe0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x41BBF8: calls FUN_0041a2b8 only when the global DAT_006fcea0 is non-zero.

extern "C" void FUN_0041a2b8(int object);
extern "C" int DAT_006fcea0;

extern "C" void FUN_0041bbf8() {
    if (DAT_006fcea0 == 0) return;
    FUN_0041a2b8(DAT_006fcea0);
}
