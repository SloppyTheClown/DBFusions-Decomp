// 0x593DC0: element `index` of an int array at +0x43C (index scaled by 4).
// Field names are placeholders.
struct Owner593DC0 {
    unsigned char unknown0[0x43C];
    int values[1];  // count unknown
};

extern "C" int FUN_00593dc0(Owner593DC0* owner, int index) {
    return owner->values[index];
}
