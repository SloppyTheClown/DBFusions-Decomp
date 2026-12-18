// 0x4F772C: if the int at +0x4 of the object stored at +0x4 of DAT_006fdbfc
// is non-zero, call FUN_00559e68(value, &DAT_007508dc), then store 0 back at
// +0x4 of that object.
struct Inner_4f772c {
    int pad_00;
    int value;
};

struct Outer_4f772c {
    int pad_00;
    Inner_4f772c* inner;
};

extern "C" Outer_4f772c DAT_006fdbfc;
extern "C" int DAT_007508dc;

extern "C" void FUN_00559e68(int value, void* arg);

extern "C" void FUN_004f772c() {
    int value = DAT_006fdbfc.inner->value;
    if (value != 0) {
        FUN_00559e68(value, &DAT_007508dc);
        DAT_006fdbfc.inner->value = 0;
    }
}
