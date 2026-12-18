// 0x5552F4: returns true when the value from 0x556E50 is 3 or 4.
extern "C" unsigned char FUN_00556e50();

extern "C" bool FUN_005552f4() {
    unsigned char value = FUN_00556e50();
    return value == 3 || value == 4;
}
