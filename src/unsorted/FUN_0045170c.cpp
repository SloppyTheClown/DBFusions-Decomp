// 0x45170C. Returns entry `index` of an int array that starts at +0x28 of a
// table object, reached through the pointer at +0x8 of the owner (retail:
// `ldr r0, [r0, #8]`, offset 0x28 + index*4 in r1, `ldr r0, [r0, r1]`).
// Owner and table types are not identified yet.
struct Table45170c {
    char unknown_00[0x28];
    int values[1];  // +0x28, length unknown
};

struct Owner45170c {
    char unknown_00[0x8];
    Table45170c *table;  // +0x8
};

extern "C" int FUN_0045170c(Owner45170c *self, int index)
{
    return self->table->values[index];
}
