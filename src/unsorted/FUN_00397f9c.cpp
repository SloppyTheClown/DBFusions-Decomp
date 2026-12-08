// Matches on armcc 5.04 only, not on 4.1 b1454.
// 0x397F9C. Finds the slot (of 10) whose entry has the given id, marks it
// (+0x48 = 1), clears +0x3C and stores (value - 1) wrapped into 0..53 at +0x40.
// 54 and 53 come from the smull/0x35 sequence (x + 53) % 54; meaning unknown.
struct SlotEntry_397f9c
{
    char pad0[0x38];
    int id;            // 0x38
    int timer;         // 0x3C
    int step;          // 0x40
    char pad44[4];
    unsigned char active; // 0x48
};

struct SlotOwner_397f9c
{
    char pad0[0x81ac];
    SlotEntry_397f9c* slots[10]; // 0x81AC
};

extern "C" void FUN_00397f9c(SlotOwner_397f9c* owner, int id, int value)
{
    if (id == 0)
        return;
    for (unsigned int i = 0; i < 10; i++)
    {
        if (owner->slots[i] != 0 && owner->slots[i]->id == id)
        {
            SlotEntry_397f9c* entry = owner->slots[i];
            entry->active = 1;
            entry->timer = 0;
            entry->step = (value + 53) % 54;
            return;
        }
    }
}
