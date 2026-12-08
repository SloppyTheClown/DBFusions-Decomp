// Accessors for an array of 0xEC-byte records that an unidentified object
// points to at +0x08 (0x452C58-0x452EF4). The stride is the retail multiply
// by 0xEC, built as ((index << 6) - index * 5) << 2. Field names are
// placeholders; only the offsets come from the code.

struct Record452EC {
    unsigned char unknown00[0xC];
    int valueC;                    // +0x0C, address returned (0x452F24)
    unsigned char unknown10[0x8];
    int value18;                   // +0x18, address returned (0x452EC4)
    unsigned char unknown1C[0x8];
    int value24;                   // +0x24 (0x452E50)
    int value28;                   // +0x28 (0x452D60)
    float value2C;                 // +0x2C (0x452EDC)
    unsigned char unknown30[0x14];
    int value44;                   // +0x44 (0x452CD4)
    float value48;                 // +0x48 (0x452E68)
    int table4C[13];               // +0x4C, indexed (0x452C58); count is a guess (room up to +0x80)
    unsigned char value80;         // +0x80 (0x452CBC)
    unsigned char value81;         // +0x81 (0x452E08)
    unsigned char value82;         // +0x82 (0x452DD8)
    unsigned char unknown83[0x5];
    int value88;                   // +0x88 (0x452D90)
    unsigned char unknown8C[0x18];
    int valueA4;                   // +0xA4 (0x452E38)
    unsigned char unknownA8[0x8];
    int valueB0;                   // +0xB0, address returned (0x452D48)
    unsigned char unknownB4[0x20];
    int valueD4;                   // +0xD4 (0x452E20)
    int valueD8;                   // +0xD8 (0x452DA8)
    int valueDC;                   // +0xDC (0x452DC0)
    int valueE0;                   // +0xE0 (0x452DF0)
    unsigned char unknownE4[0x8];  // pads the record to 0xEC (stride from code)
};

struct Owner452EC {
    int unknown00[2];
    Record452EC* records;  // +0x08
};

extern "C" int FUN_00452c58(Owner452EC* owner, int index, int column) {
    Record452EC* records = owner->records;
    return records[index].table4C[column];
}

extern "C" int FUN_00452cd4(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value44;
}

extern "C" int FUN_00452d60(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value28;
}

extern "C" int FUN_00452dc0(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].valueDC;
}

extern "C" unsigned char FUN_00452dd8(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value82;
}

extern "C" int FUN_00452df0(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].valueE0;
}

extern "C" int FUN_00452e20(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].valueD4;
}

extern "C" int FUN_00452e38(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].valueA4;
}

// 0x452EF4: the address of record `index`.
extern "C" Record452EC* FUN_00452ef4(Owner452EC* owner, int index) {
    return &owner->records[index];
}

extern "C" float FUN_00452e68(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value48;
}

// 0x452C8C: +0x6C = table4C[8].
extern "C" int FUN_00452c8c(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].table4C[8];
}

// Added in hand batch 6 (2026-12-07): the rest of the getters. table4C[9..12]
// are the words at +0x70..+0x7C.
// 0x452C40: +0x7C = table4C[12].
extern "C" int FUN_00452c40(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].table4C[12];
}

// 0x452C74: +0x70 = table4C[9].
extern "C" int FUN_00452c74(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].table4C[9];
}

// 0x452CA4: +0x78 = table4C[11].
extern "C" int FUN_00452ca4(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].table4C[11];
}

// 0x452D30: +0x74 = table4C[10].
extern "C" int FUN_00452d30(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].table4C[10];
}

extern "C" unsigned char FUN_00452cbc(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value80;
}

extern "C" unsigned char FUN_00452e08(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value81;
}

extern "C" int FUN_00452d90(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value88;
}

extern "C" int FUN_00452da8(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].valueD8;
}

extern "C" int FUN_00452e50(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value24;
}

extern "C" float FUN_00452edc(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return records[index].value2C;
}

extern "C" int* FUN_00452d48(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return &records[index].valueB0;
}

extern "C" int* FUN_00452ec4(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return &records[index].value18;
}

extern "C" int* FUN_00452f24(Owner452EC* owner, int index) {
    Record452EC* records = owner->records;
    return &records[index].valueC;
}

// 0x452F08: +0x5C = table4C[4], indexed by column.
extern "C" int FUN_00452f08(Owner452EC* owner, int index, int column) {
    Record452EC* records = owner->records;
    return records[index].table4C[4 + column];
}
