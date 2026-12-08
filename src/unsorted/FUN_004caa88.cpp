// 0x4CAA88: index into a table of inner objects, then read a signed char at +0x24.
// The index at +0x508 is scaled by 0x18 (3 << 3) and used to locate a pointer at
// +0x430; the signed char is read at +0x24 of that pointer.

struct Inner_4caa88 {
    char unknown_00[0x24];
    signed char value;
};

struct Record_4caa88 {
    char unknown_00[0x10];
    Inner_4caa88* inner;
    char unknown_14[4];
};

struct Outer_4caa88 {
    char unknown_0000[0x420];
    Record_4caa88 records[1];  // count unknown
    char unknown_438[0xD0];
    int index;
};

extern "C" int FUN_004caa88(Outer_4caa88* obj) {
    int index = obj->index;
    Inner_4caa88* inner = obj->records[index].inner;
    return inner->value;
}
