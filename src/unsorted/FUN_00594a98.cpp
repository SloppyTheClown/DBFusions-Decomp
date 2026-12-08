// 0x594A98: the value of the current entry (index at +0x64), or -1 when no
// entry is current (negative index). Entries are 0x18 bytes from the start
// of the object; the count of 4 is a guess (what fits before +0x60).
// Names are placeholders.

struct Entry_594a98 {
    int unknown_00;
    int value;           // +0x04
    int unknown_08[4];
};

struct Outer_594a98 {
    Entry_594a98 entries[4];  // +0x00
    int unknown_60;
    int current;              // +0x64
};

extern "C" int FUN_00594a98(Outer_594a98* self) {
    int current = self->current;
    if (current < 0) return -1;
    return self->entries[current].value;
}
