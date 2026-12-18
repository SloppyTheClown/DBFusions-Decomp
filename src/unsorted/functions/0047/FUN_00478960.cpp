// 0x478960: returns 1 if any of the 0x36 indices passes both FUN_0058a318 and
// FUN_005895b4 on the table at +0x3bd4, else 0. The index is narrowed to a byte
// for the calls (retail `and r1, r4, #0xff`).
struct Table_478960;

struct Inner_478960 {
    char unknown_000[0xbd4];
    Table_478960* table;  // +0xbd4 (+0x3bd4 in the outer object)
};

struct Outer_478960 {
    char unknown_0000[0x3000];
    Inner_478960 inner;  // +0x3000: retail adds 0x3000 first, then loads +0xbd4
};

extern "C" int FUN_0058a318(Table_478960* table, int index);
extern "C" int FUN_005895b4(Table_478960* table, int index);

extern "C" int FUN_00478960(Outer_478960* self) {
    int i = 0;
    for (;;) {
        int index = i & 0xff;  // retail `and r1, r4, #0xff`
        if (FUN_0058a318(self->inner.table, index) != 0 &&
            FUN_005895b4(self->inner.table, index) != 0) {
            return 1;
        }
        i++;
        if (i >= 0x36) return 0;  // 0x36 entries (retail loop bound)
    }
}
