// NOT BYTE-MATCHED. Kind: near miss. Origin: this project.
// Retail difference: where i = 0 is set.
// Tested: booted and played 2026-11-24, not known whether the game ran this function.
// 0x397158. Removes one id from a small list picked by (group, slot): finds
// the id, clears it, shifts the later entries down by one and decrements
// the list's count. Layout from the address arithmetic: lists of 6 ids at
// +0x20 (group stride 0x78 = 5 lists), counts at +0x110 (group stride 0x14).
struct IdLists
{
    char pad0[0x20];
    int ids[2][5][6];         // 0x020
    unsigned int counts[2][5]; // 0x110
};

extern "C" void FUN_00397158(IdLists* lists, int group, int slot, int id)
{
    unsigned int count = lists->counts[group][slot];
    for (unsigned int i = 0; i < count; i++)
    {
        if (lists->ids[group][slot][i] == id)
        {
            lists->ids[group][slot][i] = 0;
            for (; i < lists->counts[group][slot] - 1; i++)
                lists->ids[group][slot][i] = lists->ids[group][slot][i + 1];
            lists->counts[group][slot]--;
            return;
        }
    }
}
