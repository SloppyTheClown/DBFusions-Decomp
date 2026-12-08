// Two grids in a table that an unidentified object points to at +0x04
// (0x591344, 0x591360): ints in rows of 5 at +0x14C (row size 0x14 from the
// retail multiply) and bytes in rows of 5 at +0x1EC. Same shape as the
// 0x42D35C grid, but not shown to be the same type. Row counts unknown;
// 8 int rows fit before +0x1EC.

struct Table591344 {
    unsigned char unknown000[0x14C];
    int intGrid[8][5];             // +0x14C
    unsigned char byteGrid[1][5];  // +0x1EC, row count unknown
};

struct Owner591344 {
    int unknown00;
    Table591344* table;  // +0x04
};

extern "C" int FUN_00591344(Owner591344* owner, int row, int column) {
    return owner->table->intGrid[row][column];
}

extern "C" int FUN_00591360(Owner591344* owner, int row, int column) {
    return owner->table->byteGrid[row][column];
}
