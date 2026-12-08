// 0x5950C8: address of record `index` in the array of 0x88C-byte records
// (retail multiplies by 0x223 * 4) the object points to at +0x00.
struct Record5950C8 {
    int unknown000[0x223];
};

struct Owner5950C8 {
    Record5950C8* records;  // +0x00
};

extern "C" Record5950C8* FUN_005950c8(Owner5950C8* owner, int index) {
    return &owner->records[index];
}
