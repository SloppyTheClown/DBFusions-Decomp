// Readers of a relocatable data blob that an unidentified object points to at
// +0x58 (0x594D74, 0x594F20). The blob stores its tables as byte offsets from
// its own start, so the readers add those offsets to the blob address.
// Field names are placeholders; only the offsets come from the code.

struct Blob594D74 {
    unsigned char unknown00[0x8];
    unsigned char offsetFormat08;   // +0x08: <= 1 means the offset table holds 16-bit entries, else 32-bit (0x594D74)
    unsigned char unknown09[0x3];
    int entriesOffset0C;            // +0x0C: blob offset of the 0x30-byte entries, minus 4 (0x594F20)
    unsigned char unknown10[0x8];
    int tableOffset18;              // +0x18: blob offset of the offset table (0x594D74)
};

struct Owner594D74 {
    unsigned char unknown00[0x58];
    Blob594D74* blob;               // +0x58
};

// An item the offset table points at (from the table start).
struct Item594D74 {
    unsigned char unknown00[0x8];
    float value08;                  // +0x08 (0x594D74)
};

// The 0x30-byte entries read by 0x594F20 (stride from code).
struct Entry594F20 {
    unsigned char unknown00[0x2c];
    unsigned short flags2C;         // +0x2C: top bit read (0x594F20)
    unsigned short unknown2E;
};

extern "C" float FUN_00594d74(Owner594D74* owner, int index) {
    Blob594D74* blob = owner->blob;
    const unsigned char* table = (const unsigned char*)blob + blob->tableOffset18;
    const unsigned char* offsets = table + 4;  // a 4-byte table header comes first
    int offset;
    if (blob->offsetFormat08 <= 1) {
        offset = ((const unsigned short*)offsets)[index];
    } else {
        offset = ((const int*)offsets)[index];
    }
    return ((const Item594D74*)(table + offset))->value08;
}

extern "C" unsigned short FUN_00594f20(Owner594D74* owner, int index) {
    Blob594D74* blob = owner->blob;
    const unsigned char* table = (const unsigned char*)blob + blob->entriesOffset0C;
    const Entry594F20* entries = (const Entry594F20*)(table + 4);  // after a 4-byte table header
    return entries[index].flags2C >> 15;
}
