// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
class MemoryResource {
public:
    virtual void* Allocate(unsigned size);
    virtual void Free(void* block);
};
struct Allocator {
    MemoryResource* resource;
    void Free(void* block) { resource->Free(block); }
};
static inline void FreeBlock(Allocator* allocator, void* block) {
    if (block) allocator->Free(block);
}
struct Array {
    void* data;
    int size;
    int capacity;
};
struct StreamState {
    Allocator* allocator;
    unsigned char state;
    char unknown_05[3];
    int unknown_08;
    void* block_0c;
    void* block_10;
    int size_14;
    char unknown_18[8];
    Array array_20;
    char unknown_2c[8];
    Array array_34;
};

// --- 0x577CE0: gives the two arrays and the two single blocks of a stream state back to their allocator and sets the state to 2 (closed)
extern "C" void FUN_00577ce0(StreamState* o) {
    if (!o->allocator) return;
    if (o->array_20.data) {
        o->allocator->Free(o->array_20.data);
        o->array_20.data = 0;
        o->array_20.size = 0;
        o->array_20.capacity = 0;
    }
    if (o->array_34.data) {
        o->allocator->Free(o->array_34.data);
        o->array_34.data = 0;
        o->array_34.size = 0;
        o->array_34.capacity = 0;
    }
    if (o->block_10) {
        o->allocator->Free(o->block_10);
        o->block_10 = 0;
        o->size_14 = 0;
    }
    if (o->block_0c) {
        FreeBlock(o->allocator, o->block_0c);
        o->block_0c = 0;
    }
    o->allocator = 0; o->state = 2; o->unknown_08 = 0;
}
extern "C" void FUN_002a63c8(void* block);
struct ScratchBuffer {
    int unknown_00;
    void* block;
    void Release() {
        FUN_002a63c8(block);
        block = 0;
    }
};
struct BufferOwner {
    Allocator* allocator;
    unsigned char scratchInUse;
    char unknown_05[7];
    ScratchBuffer scratch;
    void* block_14;
    char unknown_18[8];
    int count_20;
    void Close() {
        if (!allocator) return;
        if (scratchInUse) {
            scratch.Release();
            scratchInUse = 0;
        }
        if (block_14) {
            FreeBlock(allocator, block_14);
            block_14 = 0;
        }
        count_20 = 0;
        allocator = 0;
    }
};

// --- 0x57D7B8: closes a buffer owner: releases the scratch buffer when it is in use, gives the second block back to the allocator, clears the fields, releases the scratch buffer again and returns the object
extern "C" BufferOwner* FUN_0057d7b8(BufferOwner* o) {
    o->Close();
    ScratchBuffer* scratch = &o->scratch;
    scratch->Release();
    return o;
}
