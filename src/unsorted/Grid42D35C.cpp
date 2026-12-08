// Accessors for a grid of ints (rows of 5) at +0x14C of a table that an
// unidentified object points to at +0x04 (0x42D35C, 0x42D744). The row size
// 0x14 is the retail multiply; the row count is unknown.

struct Table42D35C {
    unsigned char unknown000[0x14C];
    int grid[1][5];  // +0x14C, row count unknown
};

struct Owner42D35C {
    int unknown00;
    Table42D35C* table;  // +0x04
};

extern "C" void FUN_0042d35c(Owner42D35C* owner, int row, int column, int value) {
    owner->table->grid[row][column] = value;
}

// 0x42D744: clears one cell to -1.
extern "C" void FUN_0042d744(Owner42D35C* owner, int row, int column) {
    owner->table->grid[row][column] = -1;
}
