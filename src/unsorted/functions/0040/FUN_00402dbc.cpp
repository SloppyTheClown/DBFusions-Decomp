// 0x402DBC: value_10 of record [index + 1] of the 0x14-byte table at 0x5E4158, plus 1.
struct Record_005e4158 {
    int unknown_00[4];
    int value_10;  // +0x10
};
extern "C" Record_005e4158 DAT_005e4158[];
extern "C" int FUN_00402dbc(int index) {
    return DAT_005e4158[index + 1].value_10 + 1;
}
