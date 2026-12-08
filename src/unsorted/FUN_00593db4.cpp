// 0x593DB4. Returns element `index` of an int array at +0x280.
struct Owner593db4 {
    int unknown_000[0xA0];  // 0x280 bytes
    int values[1];          // +0x280, length unknown
};

extern "C" int FUN_00593db4(Owner593db4* owner, int index)
{
    return owner->values[index];
}
