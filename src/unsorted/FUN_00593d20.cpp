// 0x593D20: returns the first int of row `index` in the global table of
// 0x2C-byte rows at 0x5E05CC; the first two arguments are unused.

struct Row_593d20 {
    int first;
    int unknown_04[10];   // pads the row to 0x2C (stride from code)
};

extern "C" Row_593d20 DAT_005e05cc[];

extern "C" int FUN_00593d20(int param_1, int param_2, int index) {
    return DAT_005e05cc[index].first;
}
