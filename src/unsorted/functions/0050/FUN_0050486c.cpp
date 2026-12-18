// 0x50486C. Clears byte `index` of a byte array at +0x206B (#0x2000 + #0x6B).
// The index comes first in the arguments, the owner second.
struct Owner50486c {
    unsigned char unknown_0000[0x206B];
    unsigned char flags[1];  // +0x206B, length unknown
};

extern "C" void FUN_0050486c(int index, Owner50486c* owner)
{
    owner->flags[index] = 0;
}
