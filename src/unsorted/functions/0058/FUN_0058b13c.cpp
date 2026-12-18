// 0x58B13C: element `index` of an unsigned short array at +0x18 (ldrh,
// index scaled by 2). Field names are placeholders.
struct Owner58B13C {
    unsigned char unknown0[0x18];
    unsigned short values[1];  // count unknown
};

extern "C" unsigned short FUN_0058b13c(Owner58B13C* owner, int index) {
    return owner->values[index];
}
