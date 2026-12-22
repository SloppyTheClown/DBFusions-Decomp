// Create parts and attach them, armcc 5.04 (hand batch c17h)
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" void* LoadWord_144(void*);
struct Owner {
    char p[0x150];
    int m150, m154;
};
struct IntPair {
    int a, b;
};
struct T51 {
    char p[0x10];
    IntPair m10;
};
struct Layout {
    char p[0xc];
    float mc;
};
extern "C" void** DAT_006fe81c;
extern "C" const T51 DAT_005e4a3c;
extern "C" void* FUN_0013f120(void*, u32);
extern "C" void FUN_005692b0(void*, void*, void*);
extern "C" void* FUN_0055fab4();
extern "C" void FUN_00569d58(void*, int, void*, int);
extern "C" void FUN_00569c5c(void*, int, int);
extern "C" void FUN_00569844(void*);
extern "C" void FUN_00514aa0(Owner*, int, void*, int, void*);
extern "C" void FUN_00510f98(void*, int, int, void*);

// Like 0x514C90 with the other part type.
extern "C" void FUN_00514ea8(Owner* o, int a, int b, int c, void* heap) {
    if (!heap)
        heap = *DAT_006fe81c;
    void* m = FUN_0013f120(heap, 0x6c);
    FUN_00510f98(m, b, c, heap);
    void* r = FUN_0013f120(heap, 0x14c);
    FUN_005692b0(r, m, heap);
    FUN_00569d58(r, 0x38, FUN_0055fab4(), 1);
    FUN_00569c5c(r, 2, 0);
    ((Layout*)LoadWord_144(r))->mc = 1.0f;
    FUN_00569844(r);
    FUN_00514aa0(o, 0x201, r, a, heap);
    *(IntPair*)&o->m150 = DAT_005e4a3c.m10;
}

extern "C" void FUN_00535ddc(void*, u32, void*);
extern "C" void FUN_00510f38(void*, u32, void*, int);
extern "C" void FUN_00535e9c(void*, int, int, void*);
struct PairTable {
    IntPair m0, m8, m10, m18;
};
struct TilePart {
    char p[0x572];
    u8 b572;
    char q;
};

// Create a part with n tiles, then attach it.
extern "C" void FUN_00514d7c(Owner* o, int a, int b, u32 n, void** arr, int x, int y, u8 flag, void* heap) {
    if (!heap)
        heap = *DAT_006fe81c;
    TilePart* r = (TilePart*)FUN_0013f120(heap, 0x574);
    FUN_00535ddc(r, n, heap);
    r->b572 = flag;
    for (u32 i = 0; i < n; i++)
        if (arr[i])
            FUN_00510f38(r, i, arr[i], y);
    FUN_00535e9c(r, b, x, heap);
    FUN_00569d58(r, 0x38, FUN_0055fab4(), 1);
    FUN_00569c5c(r, 2, 0);
    ((Layout*)LoadWord_144(r))->mc = 1.0f;
    FUN_00569844(r);
    FUN_00514aa0(o, 0x202, r, a, heap);
    *(IntPair*)&o->m150 = ((const PairTable*)&DAT_005e4a3c)->m18;
}
