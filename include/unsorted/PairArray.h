// Growable array of small elements, used by the object behind 0x572CB4 and its relatives.
// Two compilers built code around it, so the element type is left to the includer:
// armcc copies a pair of floats with vldm/vstm and a pair of ints with ldm/stm.
#ifndef UNSORTED_PAIR_ARRAY_H
#define UNSORTED_PAIR_ARRAY_H

typedef unsigned int u32;
typedef unsigned char u8;

struct Heap;
struct HeapVtable {
    void* (*Alloc)(Heap* heap, u32 size, u32 align);
    void (*Free)(Heap* heap, void* ptr);
};
struct Heap { HeapVtable* vtable; };

template <class Pair>
struct PairArray {
    int allocator;
    u32 step;         // extra room added by every growth
    u32 capacity;
    u32 minCapacity;  // never allocate less than this once above `step`
    Pair* first;
    Pair* last;

    u32 Size() const { return last - first; }
    Pair& At(u32 index) { return first[index]; }
};

struct Table48 { int words[18]; };  // 0x48 bytes

// 0xB0 bytes: two tables and the array at +0x98.
template <class Array>
struct TableOwner {
    int vtable;
    u8 ready;
    u8 pad5[3];
    Table48 tables[2];
    Array items;
};

#endif
