// armcc: 4.1
// 0x193D48. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds1/func_0010ACB8.cpp (ALBW 0x0010ACB8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void* FUN_00193e68(void*, void*);
struct Node {
    u8 pad[0x18];
    u32 m18;
    u32 m1c;
};
void* FUN_00193d48(void* a0, u32 key) {
    void* n = 0;
    for (;;) {
        n = FUN_00193e68(a0, n);
        if (n == 0) break;
        Node* t = (Node*)n;
        if (t->m18 > key) continue;
        if (key >= t->m1c) continue;
        void* r = FUN_00193d48((u8*)n + 0xc, key);
        return r ? r : n;
    }
    return n;
}
