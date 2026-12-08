// 0x49B6D4: stores a value into a table held in DAT_006fbd28, if the table
// pointer is non-null. The offset is index * 4 + 4 (element at index + 1).

extern "C" int* DAT_006fbd28;

extern "C" void FUN_0049b6d4(int index, int value) {
    int* base = DAT_006fbd28;
    if (base != 0) {
        base[index + 1] = value;
    }
}
