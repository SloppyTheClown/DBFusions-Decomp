// 0x5872CC: returns the int after element `index` of an int array
// (the asm loads base + index*4 + 4).
extern "C" int FUN_005872cc(int* values, int index) {
    return values[index + 1];
}
