// 0x556938: table lookup, returns the int at +0x08 of entry `index`
// (entries are 0x3C bytes; the address math is (index*16 - index)*4).

struct TableEntry_556938 {
    int unknown_00[2];   // +0x00
    int field_08;        // +0x08
    int unknown_0c[12];  // +0x0C .. +0x3B
};

extern "C" TableEntry_556938 DAT_0079e8f4[];

extern "C" int FUN_00556938(int index) {
    return DAT_0079e8f4[index].field_08;
}
