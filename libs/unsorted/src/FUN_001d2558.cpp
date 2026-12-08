// armcc: 4.1
// 0x1D2558. Returns the address of the index-th 0x18-byte record of the
// global table at 0x71F598 (retail: index * 3, then << 3 added to the table).
// The records' contents and the table's length are not known yet.
struct Record71f598 {
    int unknown_00[6];  // 0x18 bytes
};

extern "C" Record71f598 DAT_0071f598[];

extern "C" Record71f598* FUN_001d2558(int index)
{
    return &DAT_0071f598[index];
}
