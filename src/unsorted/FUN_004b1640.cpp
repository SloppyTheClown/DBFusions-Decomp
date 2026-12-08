// 0x4B1640: reads the pointer at +0x4 of DAT_006fbf84; if non-null,
// returns the int at +0x0c of that object, else 0.
struct Inner_4b1640 {
    int unknown_00[3];
    int field_0c;
};

struct Global_4b1640 {
    int unknown_00;
    int ptr_04;
};

extern "C" Global_4b1640 DAT_006fbf84;

extern "C" int FUN_004b1640(void) {
    int p = DAT_006fbf84.ptr_04;
    if (p != 0) {
        return ((Inner_4b1640*)p)->field_0c;
    }
    return 0;
}
