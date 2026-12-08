// 0x5012F4: hand a non-null item back to the global pool at 0x77271C (the same
// global 0x50139C / 0x421F0C look items up in with FUN_0055ece4). Hand-matched,
// Opus 2026-11-30.
extern "C" char DAT_0077271c[];
extern "C" void FUN_0055df74(void* pool, void* item);

// Retail loads the pool address only after the null test; a direct
// `DAT_0077271c` argument hoists it, the inline accessor does not.
static inline void* GetPool() { return DAT_0077271c; }

extern "C" void FUN_005012f4(void* item) {
    if (item != 0) {
        FUN_0055df74(GetPool(), item);
    }
}
