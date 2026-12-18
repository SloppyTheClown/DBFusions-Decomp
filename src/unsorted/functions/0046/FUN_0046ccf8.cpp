struct Record_46ccf8 {
    int value;
};

struct Inner_46ccf8 {
    char unknown_0000[0x2fcc];
    Record_46ccf8 records[1];  // count unknown
};

struct Outer_46ccf8 {
    char unknown_0000[0x4988];
    Inner_46ccf8* inner;
};

extern "C" int FUN_0046ccf8(Outer_46ccf8* obj, int index) {
    return obj->inner->records[index].value;
}

// 0x46CD38: whether the first record's value is set.
extern "C" bool FUN_0046cd38(Outer_46ccf8* obj) {  // lint-ok: grouped on purpose (same record array)
    return obj->inner->records[0].value != 0;
}
