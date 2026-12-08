// Readers of a relocatable data blob that an unidentified object points to at
// +0x100 (0x595224, 0x5952C0). Two tables of 12-byte entries sit at
// blob + offset14 + offset2A and blob + offset14 + offset2E; both readers
// return the first word of entry `index`. Field names are placeholders.

struct Blob595224 {
    unsigned char unknown00[0x14];
    int baseOffset14;               // +0x14: blob offset the table offsets below are relative to
    unsigned char unknown18[0x12];
    unsigned short tableOffset2A;   // +0x2A (0x595224)
    unsigned short unknown2C;
    unsigned short tableOffset2E;   // +0x2E (0x5952C0)
};

struct Owner595224 {
    unsigned char unknown000[0x100];
    Blob595224* blob;               // +0x100
};

// 12-byte table entries (stride from code: index * 3 words).
struct Entry595224 {
    int value00;
    int unknown04[2];
};

extern "C" int FUN_00595224(Owner595224* owner, int index) {
    Blob595224* blob = owner->blob;
    const Entry595224* entries = (const Entry595224*)((const unsigned char*)blob +
        (blob->baseOffset14 + blob->tableOffset2A));
    return entries[index].value00;
}

extern "C" int FUN_005952c0(Owner595224* owner, int index) {
    Blob595224* blob = owner->blob;
    const Entry595224* entries = (const Entry595224*)((const unsigned char*)blob +
        (blob->baseOffset14 + blob->tableOffset2E));
    return entries[index].value00;
}
