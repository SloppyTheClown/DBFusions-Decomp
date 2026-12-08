// 0x4913F0: address of the word at +4 of record `index` (16-byte records).
struct Record_4913f0 {
    int unknown_00;
    int value;
    char unknown_08[8];
};
extern "C" int* FUN_004913f0(Record_4913f0* records, int index) {
    return &records[index].value;
}
