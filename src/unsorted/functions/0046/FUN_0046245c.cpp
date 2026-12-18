// 0x46245C: last int of the last 0x60-byte record in an array the object
// holds at +0x04 with its count at +0x08 (retail: ptr + count*0x60 - 4).
struct Record46245C {
    unsigned char unknown00[0x5C];
    int value5C;  // +0x5C, last word of the record
};

struct Owner46245C {
    int unknown00;
    Record46245C* records;  // +0x04
    int count;              // +0x08
};

extern "C" int FUN_0046245c(Owner46245C* owner) {
    return owner->records[owner->count - 1].value5C;
}
