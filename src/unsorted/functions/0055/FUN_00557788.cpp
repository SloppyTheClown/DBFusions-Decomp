// 0x557788: stores two words into entry [index] of the global table of
// 8-byte entries at DAT_0079c4d8.
struct Entry557788 {
    int first;
    int second;
};

extern "C" Entry557788 DAT_0079c4d8[];

extern "C" void FUN_00557788(int index, int first, int second)
{
    DAT_0079c4d8[index].first = first;
    DAT_0079c4d8[index].second = second;
}
