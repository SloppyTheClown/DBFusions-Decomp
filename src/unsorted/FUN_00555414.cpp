// armcc: 4.1
// 0x555414: copies a 0x24-byte block (8 floats + an int) to the stack and
// passes the stack buffer to FUN_005568ec.
struct FloatBlock {
    float values[8];  // +0x00..+0x1C
    int field_20;     // +0x20
};

extern "C" void FUN_005568ec(FloatBlock* buf);

extern "C" void FUN_00555414(FloatBlock* src) {
    FloatBlock local = *src;
    FUN_005568ec(&local);
}
