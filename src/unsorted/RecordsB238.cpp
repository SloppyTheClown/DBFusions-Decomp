// Accessors for one array of 16-byte records at +0xB238 of an unidentified
// object (0x46D628-0x46F8C4). Each accessor indexes the array with `lsl #4`
// (the 16-byte stride) and reads one field; the field offsets below are the
// retail offsets minus 0xB238. Field names are placeholders.

struct RecordB238 {
    signed char value0;          // +0x0 (0x46E4BC, ldrsb at 0xB238)
    unsigned char unknown1;
    signed char value2;          // +0x2 (0x46E4CC, ldrsb at 0xB23A)
    unsigned char unknown3;
    unsigned short value4;       // +0x4 (0x46D628, ldrh at 0xB23C)
    unsigned short value6;       // +0x6 (0x46F8B4, ldrh at 0xB23E)
    unsigned short value8;       // +0x8 (0x46F8C4, ldrh at 0xB240)
    unsigned char unknownA[2];
    int valueC;                  // +0xC (0x46F718, ldr at 0xB244)
};

struct OwnerB238 {
    unsigned char unknown0[0xB238];
    RecordB238 records[1];  // count unknown
};

extern "C" unsigned short FUN_0046d628(OwnerB238* owner, int index) {
    return owner->records[index].value4;
}

// Second copy of the +0x4 accessor (same code as 0x46D628; family_apply 2026-12-07).
extern "C" unsigned short FUN_0046d748(OwnerB238* owner, int index) {
    return owner->records[index].value4;
}

extern "C" int FUN_0046e4bc(OwnerB238* owner, int index) {
    return owner->records[index].value0;
}

extern "C" int FUN_0046e4cc(OwnerB238* owner, int index) {
    return owner->records[index].value2;
}

extern "C" int FUN_0046f718(OwnerB238* owner, int index) {
    return owner->records[index].valueC;
}

extern "C" unsigned short FUN_0046f8b4(OwnerB238* owner, int index) {
    return owner->records[index].value6;
}

extern "C" unsigned short FUN_0046f8c4(OwnerB238* owner, int index) {
    return owner->records[index].value8;
}
