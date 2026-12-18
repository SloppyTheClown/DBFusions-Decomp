// 0x3C9B98: clears a busy flag and steps the sub-object at +0x90 (0x3DCEC8)
// until the flag stays clear, then calls 0x3F3494.
// Retail keeps two pointers, obj+0x90 and obj+0x190, and writes the flag
// through the first (+0x130) but reads it through the second (+0x30): the
// same byte, +0x1C0. Written as one field, armcc drops the second pointer
// (checked 2026-11-30), so the original source names it via two members.
struct Inner_3c9b98 {
    char pad[0x130];
    unsigned char flag;  // +0x130
};

struct Other_3c9b98 {
    char pad[0x30];
    unsigned char flag;  // +0x30
};

extern "C" void FUN_003dcec8(Inner_3c9b98* inner);
extern "C" void FUN_003f3494(void* obj);

extern "C" void FUN_003c9b98(char* obj) {
    Inner_3c9b98* inner = reinterpret_cast<Inner_3c9b98*>(obj + 0x90);
    Other_3c9b98* other = reinterpret_cast<Other_3c9b98*>(obj + 0x190);
    do {
        inner->flag = 0;
        FUN_003dcec8(inner);
    } while (other->flag != 0);
    FUN_003f3494(obj);
}
