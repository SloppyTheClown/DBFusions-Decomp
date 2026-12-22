// armcc: 4.1
// Hash table upkeep, one copy per element type (hand batch c17g): when the free room has fallen below
// twice the minimum, either grow the table or, if it is empty and small enough, free its storage.
// The resize functions are declared weak because retail does not tail-call them: they are template
// instances there, and armcc never tail-calls a weak function. Names are placeholders.
typedef unsigned int u32;

struct Allocator { virtual void* Allocate(int size); virtual void Free(void* block); };
extern "C" Allocator** FUN_00572854();

template <int WORDS> struct Entry { int words[WORDS]; };

template <class T> struct Array {
    T* begin;
    T* end;
    u32 size() const { return end - begin; }
};

template <class T> struct HashTable {
    int m0;
    u32 minimum;       // +0x04
    u32 threshold;     // +0x08
    u32 capacity;      // +0x0C
    Array<T> buckets;  // +0x10

    void FreeBuckets() {
        T* first = buckets.begin;
        if (first) {
            // Entries have an empty destructor; retail keeps the counting loop.
            for (u32 i = 0; i < buckets.size(); i++) { __schedule_barrier(); }
            (*FUN_00572854())->Free(first);
            buckets.end = 0;
            buckets.begin = 0;
            threshold = 0;
        }
    }
};

#define HASH_TABLE_UPKEEP(function, resize, T)                                           \
    extern "C" __weak void resize(HashTable<T >* table, u32 count);                      \
    extern "C" void function(HashTable<T >* table) {                                     \
        if (table->threshold - table->buckets.size() < table->minimum * 2) return;       \
        if (table->buckets.size() == 0 && table->capacity <= table->minimum) {           \
            table->FreeBuckets();                                                        \
        } else {                                                                         \
            resize(table, table->buckets.size());                                        \
        }                                                                                \
    }

HASH_TABLE_UPKEEP(FUN_005dbb60, FUN_005dbbfc, Entry<2>)
HASH_TABLE_UPKEEP(FUN_005dbd20, FUN_005dbdbc, Entry<1>)
HASH_TABLE_UPKEEP(FUN_005dbee0, FUN_005dbf7c, Entry<1>)
