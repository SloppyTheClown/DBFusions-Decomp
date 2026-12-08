// 0x52CAB8: advances the counter at +0x00 and, while it stays below the
// limit at +0x188, calls 0x5385D0 with the object at +0x198, the table at
// +0x04, the two values at +0x190/+0x194 and the counter.
struct Object_52cab8 {
    unsigned int counter;     // +0x00
    int table_004[97];        // +0x04 .. +0x188
    unsigned int limit;       // +0x188
    unsigned int pad_18c;     // +0x18c
    unsigned int x;           // +0x190
    unsigned int y;           // +0x194
    unsigned int obj;         // +0x198
};

extern "C" void FUN_005385d0(void* a, int* b, unsigned int c, unsigned int d, unsigned int e);

extern "C" void FUN_0052cab8(Object_52cab8* self) {
    self->counter++;
    if (self->counter >= self->limit) return;
    FUN_005385d0(&self->obj, self->table_004, self->x, self->y, self->counter);
}
