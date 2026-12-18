struct Record_0046e1d4 {
    int value;
    char unknown_04[8];
};

struct Inner_0046e1d4 {
    char unknown_0000[0x18];
    Record_0046e1d4 records[1];  // count unknown
};

struct Outer_0046e1d4 {
    char unknown_0000[0x4988];
    Inner_0046e1d4* inner;  // +0x4988
};

extern "C" void FUN_0046e1d4(Outer_0046e1d4* obj, int index, int value) {
    obj->inner->records[index].value = value;
}
