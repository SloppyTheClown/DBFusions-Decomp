// 0x58B4B0: returns &records[index] for 12-byte records
// (index * 12 is built as (i + i*2) * 4). Record layout unknown.
struct Record58b4b0 {
    int unknown[3];
};

extern "C" Record58b4b0* FUN_0058b4b0(Record58b4b0* records, int index)
{
    return &records[index];
}
