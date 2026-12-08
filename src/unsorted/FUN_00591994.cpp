// 0x591994: returns the address of the selected 0x2E0-byte entry in an
// inline array at +0x2F0; the index is the int at +0xB90.
struct Entry_591994 {
    char unknown[0x2e0];  // stride from code (index * 0x2E0)
};

struct Obj_591994 {
    char unknown_00[0x2f0];
    Entry_591994 entries[3];  // +0x2F0; 3 = (0xB90 - 0x2F0) / 0x2E0, exact
    int selected;              // +0xB90
};

extern "C" Entry_591994* FUN_00591994(Obj_591994* self) {
    return &self->entries[self->selected];
}
