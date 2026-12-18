// 0x5729C8: the address of record `index` in an array of 0x98-byte records
// at +0x18 of `owner` (stride and base from the retail mul/add). Note the
// index comes first. Field names are placeholders.
struct Record5729C8 {
    unsigned char unknown0[0x98];
};

struct Owner5729C8 {
    unsigned char unknown0[0x18];
    Record5729C8 records[1];  // count unknown
};

extern "C" Record5729C8* FUN_005729c8(int index, Owner5729C8* owner) {
    return &owner->records[index];
}
