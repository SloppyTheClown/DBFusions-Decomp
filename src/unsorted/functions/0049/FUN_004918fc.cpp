// 0x4918FC. Returns the entry the object's current index points at, or null
// when the index is -1. Retail: `ldr r1, =0x858` is a plain constant (no
// relocation), so 0x858 is a field offset, not a global. The index is a signed
// char at +0x858 (`ldrsb`), entries start at +0x458 and are 0x20 bytes each
// (`lsl #5`); 0x858 - 0x458 = 0x400 leaves room for exactly 32 entries.
struct Entry4918fc {
    int unknown_00[8];  // 0x20 bytes, contents not known yet
};

struct Owner4918fc {
    char unknown_000[0x458];
    Entry4918fc entries[32];  // +0x458
    signed char currentIndex; // +0x858, -1 = none
};

extern "C" Entry4918fc* FUN_004918fc(Owner4918fc* owner)
{
    if (owner->currentIndex == -1) {
        return 0;
    }
    return &owner->entries[owner->currentIndex];
}
