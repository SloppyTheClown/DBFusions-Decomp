// 0x593D38: returns flags[index] & mask, with an array of words at
// +0x3F8 of the owner.
struct Owner593d38 {
    int unknown_000[254];      // 0x000-0x3F7
    unsigned int flags[1];     // +0x3F8, length unknown
};

extern "C" unsigned int FUN_00593d38(Owner593d38* owner, int index, unsigned int mask)
{
    return owner->flags[index] & mask;
}
