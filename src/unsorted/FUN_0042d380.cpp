// 0x42D380: stores a byte into cell [row][column] of the 5-wide grid at +0x1EC of
// the object at +0x04.
struct Grid_0042d380 {
    char unknown_00[0x1ec];
    unsigned char cells[1][5];  // +0x1EC
};
struct Object_0042d380 {
    int unknown_00;
    Grid_0042d380* grid;  // +0x04
};
extern "C" void FUN_0042d380(Object_0042d380* object, int row, int column, unsigned char value) {
    object->grid->cells[row][column] = value;
}
