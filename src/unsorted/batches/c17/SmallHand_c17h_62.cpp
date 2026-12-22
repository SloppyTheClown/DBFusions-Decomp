// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
typedef unsigned int u32;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void* _ZnwjP4Heap(u32 n, void* h);
typedef void (*NopF)(void*, void*, int);
extern "C" char* FUN_00545b18(void* o, void* a);
extern "C" char* FUN_005526e8(void* a, int b);
extern "C" char* FUN_0054cd88(void* a, int b, int c);
extern "C" void FUN_00551a00();
extern int DAT_006dfd14;
typedef void (*Nop3F)(void*, void*, void*);

// --- 0x551654: clones the node, including its child and the child's current track
extern "C" char* FUN_00551654(char* o) {
    char* r = FUN_00545b18(_ZnwjP4Heap(0x224, AT(void*, o, 0x14)), o);
    AT(int, r, 0x218) = 0;
    AT(int*, r, 0) = &DAT_006dfd14;
    AT(int, r, 0x21c) = 0;
    AT(int, r, 0x220) = AT(int, o, 0x220);
    if (AT(void*, o, 0x218)) {
        char* q = FUN_005526e8(AT(void*, o, 0x218), -1);
        AT(char*, r, 0x218) = q;
        AT(char*, q, 0x5c) = r;
        char* w = FUN_0054cd88(q, 1, AT(int, q, 0x64));
        AT(char*, r, 0x21c) = w;
        AT(void*, w, 0x1d8) = (void*)FUN_00551a00;
        AT(char*, w, 0x1dc) = r;
    }
    return r;
}
