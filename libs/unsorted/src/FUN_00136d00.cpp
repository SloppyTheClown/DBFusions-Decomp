// armcc: 4.1
// 0x136D00. Returns the address of a member at +0x256C (split as #0x2400 +
// #0x16C because one ARM immediate cannot hold 0x256C). The member's type is
// unknown.
struct Member136d00 {
    int unknown_0;
};

struct Owner136d00 {
    unsigned char unknown_0000[0x256C];
    Member136d00 member;  // +0x256C
};

extern "C" Member136d00* FUN_00136d00(Owner136d00* owner)
{
    return &owner->member;
}
