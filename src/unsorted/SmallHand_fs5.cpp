// Hand-matched small functions, list fs5 (FusionStudio-cited starts, 2026-12-14).
// Functions matched by hand with armcc 5.04 (list fs5, FusionStudio-cited,
// 2026-12-14). Names and layouts are placeholders; offsets come from the
// retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x1570D0: free a block of the expandable heap: mark it free, merge with the next / previous free block, relink the free list
struct Block1570d0 {
    u16 tag;              // +0x00: block state tag
    u16 p2;
    int p4;
    int size;             // +0x08: bytes to the next block
    Block1570d0* prev;    // +0x0c: previous free block
    Block1570d0* next;    // +0x10: next free block
};
struct Heap1570d0 {
    u8 p0;
    u8 threadSafe;        // +0x01: take the lock around heap operations
    u8 p2[0x24 - 2];
    void (*freeHook)(Block1570d0* block); // +0x24: optional replacement free
    int p28;
    int lock;             // +0x2c: critical section
};
extern "C" void FUN_001601c4(int* lock); // enter
extern "C" void FUN_00160200(int* lock); // leave
extern "C" void FUN_001570d0(Heap1570d0* heap, void* mem)
{
    if (mem == 0) return;
    if (heap->freeHook) {
        heap->freeHook(((Block1570d0**)mem)[-2]);
        return;
    }
    if (heap->threadSafe) FUN_001601c4(&heap->lock);
    Block1570d0* block = ((Block1570d0**)mem)[-2]; // header pointer stored 8 bytes before the user memory
    Block1570d0* next = (Block1570d0*)(block->size + (char*)block);
    block->tag = 0x5555; // free tag
    if (next->tag == 0x5555) {
        block->size += next->size;
        block->prev = next->prev;
        block->next = next->next;
        block->prev->next = block;
        block->next->prev = block;
    } else {
        while (next->tag != 0x3333 && next->tag != 0x5555) { // end tag or a free block
            next = (Block1570d0*)((char*)next + next->size);
        }
        block->prev = next->prev;
        block->next = next;
        block->prev->next = block;
        block->next->prev = block;
    }
    Block1570d0* prev = block->prev;
    if (prev->tag == 0x5555 && (Block1570d0*)((char*)prev + prev->size) == block) {
        prev->size += block->size;
        block->next->prev = prev;
        prev->next = block->next;
    }
    if (heap->threadSafe) FUN_00160200(&heap->lock);
}

// --- 0x55D5D4: set (clear == 0) or clear the given flag bits of a scene node and propagate bit 0x80 (hidden) to its children (FusionStudio: Jmot_SetModelFlagsRecursive, pending review)
struct Target55d5d4 { u8 pad[0xcc]; u32 dirty; };   // +0xcc: dirty mask
struct Node55d5d4 {
    u8 p0[0xbc];
    u8 kind;                 // +0xbc: 0 = root, 4 = drawable leaf
    u8 pbd[0xc8 - 0xbd];
    u8 b0 : 3;
    u8 visible : 1;          // +0xc8 bit 3
    u8 pc9[0xd4 - 0xc9];
    Target55d5d4* target;    // +0xd4
    Node55d5d4* parent;      // +0xd8
    Node55d5d4* next;        // +0xdc: next node in the chain walked below
    u8 pe0[0xec - 0xe0];
    u32* flags;              // +0xec
};
extern "C" void FUN_0055d5d4(Node55d5d4* n, bool clear, u32 mask)
{
    u32* flags = n->flags;
    Node55d5d4* link = n->parent;
    bool isRoot = n->kind == 0;
    u32 f = *flags;
    if (clear || isRoot || !(link != 0 && !(*(u8*)link->flags & 0x80))) {
        if (clear) {
            if ((f & mask) == 0) return;
        } else {
            if ((f & mask) != 0) return;
        }
    }
    if (clear) *flags = f & ~mask;
    else *flags = f | mask;
    if (isRoot) return;
    if (n->kind == 4) {
        bool show = !clear;
        n->visible = show;
        if (clear && n->target) n->target->dirty |= 0x1ff; // all 9 dirty bits
        return;
    }
    if ((mask & 0x80) == 0) { // 0x80 = hidden bit
        if (*(u8*)n->flags & 0x80) return;
    }
    if (clear) {
        if (*n->flags != 0) return;
    }
    for (; link; link = link->next) FUN_0055d5d4(link, clear, 0x80);
}

typedef signed char s8;
// --- 0x535E9C: walk a jMMO container, build its jMDL model and jMOT motion and bind them to the composite (FusionStudio: Jmmo_DispatchFormat, pending review)
struct Chunk535e9c {
    s8 tag[4];   // +0x00: four character code
    u32 size;    // +0x04: chunk size (container: total size)
    u32 header;  // +0x08: container only, size of the container header
};
struct Composite535e9c {
    u8 p0[0x128];
    void* model;    // +0x128
    void* motion;   // +0x12c
    u8 p130[0x554 - 0x130];
    u32 partCount;  // +0x554
};
extern "C" void* FUN_0013f120(int heap, int size);
extern "C" void FUN_00510f80(void* model, Chunk535e9c* chunk, int arg, int heap);
extern "C" void FUN_005118c0(void* motion, Chunk535e9c* chunk, int heap);
extern "C" void FUN_00535fe0(Composite535e9c* c, void* model, int heap);
extern "C" void FUN_00535a3c(Composite535e9c* c, void* motion, int a, int b, int d);
extern "C" void FUN_005360d0(Composite535e9c* c, u32 part);
static inline u32 Tag535e9c(Chunk535e9c* k) { return k->tag[0] | k->tag[1] << 8 | k->tag[2] << 16 | (u8)k->tag[3] << 24; }
extern "C" void FUN_00535e9c(Composite535e9c* c, char* data, int arg, int heap)
{
    u32 pos = 0;
    u32 total = 0;
    void* model = 0;
    void* motion = 0;
    do {
        Chunk535e9c* chunk = (Chunk535e9c*)(data + pos);
        u32 tag = Tag535e9c(chunk);
        if (tag == 0x4f4d4d6a) { // 'jMMO': the container itself
            total = chunk->size;
            pos += chunk->header;
        } else if (tag == 0x4c444d6a) { // 'jMDL'
            model = FUN_0013f120(heap, 0x6c); // model object size
            FUN_00510f80(model, chunk, arg, heap);
            pos += chunk->size;
        } else if (tag == 0x544f4d6a) { // 'jMOT'
            motion = FUN_0013f120(heap, 0x134); // motion object size
            FUN_005118c0(motion, chunk, heap);
            pos += chunk->size;
        } else {
            pos += chunk->size;
        }
    } while (pos < total);
    FUN_00535fe0(c, model, heap);
    FUN_00535a3c(c, motion, 0, 0, 0);
    c->model = model;
    c->motion = motion;
    for (u32 i = 0; i < c->partCount; i++) FUN_005360d0(c, i);
}

// --- 0x5691A0: walk a jMMO container, build its jMDL model and jMOT motion and hand them to the asset owner (FusionStudio: Jmmo_WalkAssets, pending review)
struct Composite5691a0 {
    u8 p0[0x128];
    void* model;    // +0x128
    void* motion;   // +0x12c
};
extern "C" void FUN_005692b0(Composite5691a0* c, void* model, int heap);
extern "C" void FUN_00568bf4(Composite5691a0* c, void* motion, int flags);
static inline u32 Tag5691a0(Chunk535e9c* k) { return k->tag[0] | k->tag[1] << 8 | k->tag[2] << 16 | (u8)k->tag[3] << 24; }
extern "C" void FUN_005691a0(Composite5691a0* c, char* data, int arg, int heap)
{
    u32 pos = 0;
    u32 total = 0;
    void* model = 0;
    void* motion = 0;
    do {
        Chunk535e9c* chunk = (Chunk535e9c*)(data + pos);
        u32 tag = Tag5691a0(chunk);
        u32 step;
        if (tag == 0x4f4d4d6a) { // 'jMMO': the container itself
            total = chunk->size;
            step = chunk->header;
        } else if (tag == 0x4c444d6a) { // 'jMDL'
            model = FUN_0013f120(heap, 0x6c); // model object size
            FUN_00510f80(model, chunk, arg, heap);
            pos += chunk->size;
            continue;
        } else if (tag == 0x544f4d6a) { // 'jMOT'
            motion = FUN_0013f120(heap, 0x134); // motion object size
            FUN_005118c0(motion, chunk, heap);
            pos += chunk->size;
            continue;
        } else {
            step = chunk->size;
        }
        pos += step;
    } while (pos < total);
    FUN_005692b0(c, model, heap);
    FUN_00568bf4(c, motion, 0);
    c->model = model;
    c->motion = motion;
}
