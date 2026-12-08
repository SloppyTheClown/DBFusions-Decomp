// 0x42D76C: sets cell [row][column] of the 5-wide grid at +0x1EC (object +0x04) to 0xFF.
struct Grid_0042d76c {
    char unknown_00[0x1ec];
    unsigned char cells[1][5];  // +0x1EC
};
struct Object_0042d76c {
    int unknown_00;
    Grid_0042d76c* grid;  // +0x04
};
extern "C" void FUN_0042d76c(Object_0042d76c* object, int row, int column) {
    object->grid->cells[row][column] = 0xff;
}
