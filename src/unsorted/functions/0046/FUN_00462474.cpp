// 0x462474. Returns the address of entry `index` in the array pointed to by
// +0x4. Entries are 0x60 bytes (index*3 << 5); their contents are unknown.
struct Entry462474 {
    unsigned char unknown[0x60];
};

struct Object462474 {
    int unknown_0;
    Entry462474* entries;  // +0x4
};

extern "C" Entry462474* FUN_00462474(Object462474* self, int index)
{
    return &self->entries[index];
}
