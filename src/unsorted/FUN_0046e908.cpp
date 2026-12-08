struct Inner_46e908 {
    char pad_00[0x2530];
    int field_2530;
    unsigned char field_2534;
    unsigned char field_2535;
};

struct Outer_46e908 {
    char pad_00[0x4988];
    Inner_46e908* ptr_4988;
};

extern "C" void FUN_0046e908(Outer_46e908* obj) {
    obj->ptr_4988->field_2534 = 0;
    obj->ptr_4988->field_2535 = 0;
    if (obj->ptr_4988 != 0) {
        obj->ptr_4988->field_2530 = 3;
    }
}
