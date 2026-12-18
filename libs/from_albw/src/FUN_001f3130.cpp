// armcc: 4.1
// 0x1F3130. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003DFF20.cpp (ALBW 0x003DFF20), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct Buffer {
    char prefix[4];
    unsigned first, second, third, fourth;
    char beforeEntries[8];
    int* entries[4];
    char gap[0x28];
    unsigned char mode, count, active;
};
extern "C" void FUN_001f3130(Buffer* p) {
    if (!p->active)
        return;
    p->active = 0;
    p->first = 0;
    p->second = 0;
    p->third = 0;
    p->fourth = 0;
    int channel = 0;
    for (unsigned char left = p->count; left > 0; --left, ++channel)
        p->entries[channel] = 0;
}
