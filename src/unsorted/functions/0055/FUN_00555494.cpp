// armcc: 4.1
// Same code as FUN_00555414 (src/unsorted/functions/0055/FUN_00555414.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x555494: copies a 0x24-byte block (8 floats + an int) to the stack and
// passes the stack buffer to FUN_00556e88.
struct FloatBlock {
    float values[8];  // +0x00..+0x1C
    int field_20;     // +0x20
};

extern "C" void FUN_00556e88(FloatBlock* buf);

extern "C" void FUN_00555494(FloatBlock* src) {
    FloatBlock local = *src;
    FUN_00556e88(&local);
}
