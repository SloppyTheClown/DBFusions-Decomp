// Same code as FUN_005872cc (src/unsorted/functions/0058/FUN_005872cc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x587304: returns the int after element `index` of an int array
// (the asm loads base + index*4 + 4).
extern "C" int FUN_00587304(int* values, int index) {
    return values[index + 1];
}
