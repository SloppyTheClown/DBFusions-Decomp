// 0x5194EC: passes the two fields of the global DAT_006fef04 (+4, +8) to
// FUN_0051b784 and FUN_001570d0, then clears both.
struct Global5194ec {
    int unknown_00;
    int field_04;  // +0x04
    int field_08;  // +0x08
};

extern "C" Global5194ec DAT_006fef04;

extern "C" void FUN_0051b784(int value);
extern "C" void FUN_001570d0(int first, int second);

extern "C" void FUN_005194ec()
{
    FUN_0051b784(DAT_006fef04.field_04);
    FUN_001570d0(DAT_006fef04.field_08, DAT_006fef04.field_04);
    DAT_006fef04.field_04 = 0;
    DAT_006fef04.field_08 = 0;
}
