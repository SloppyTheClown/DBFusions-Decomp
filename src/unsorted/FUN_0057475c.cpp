// 0x57475C: address of byte +8 of record `index` (0x12-byte records).
struct Record_57475c {
    char unknown_00[8];
    char data[0xa];
};
extern "C" char* FUN_0057475c(Record_57475c* records, int index) {
    return records[index].data;
}
