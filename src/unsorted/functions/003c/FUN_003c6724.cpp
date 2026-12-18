// 0x3C6724: returns the word at (base + index * 4) + 0x380.
struct Record_3c6724 {
    int field;
};

struct Obj_3c6724 {
    char unknown_0000[0x380];
    Record_3c6724 records[1];  // count unknown
};

extern "C" int FUN_003c6724(Obj_3c6724* base, int index) {
    return base->records[index].field;
}
