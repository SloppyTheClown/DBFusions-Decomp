// 0x5950E0. Returns the address of entry `index` in an array of 0x28-byte
// entries whose base pointer sits at +0x1C of the owner (retail:
// `ldr r0, [r0, #0x1c]`, then index*5*8 = index*0x28 via two `add ... lsl`).
// Owner and entry types are not identified yet.
struct Entry5950e0 {
    char unknown[0x28];
};

struct Owner5950e0 {
    char unknown_00[0x1C];
    Entry5950e0 *entries;  // +0x1C
};

extern "C" Entry5950e0 *FUN_005950e0(Owner5950e0 *self, int index) {
    return &self->entries[index];
}
