// 0x462370: allocates `count` records of 0x60 bytes from the heap at +0
// (0x11A558), stores the buffer and count, and zeroes the buffer.
#include <string.h>

struct Record_462370 {
    char unknown_00[0x60];
};
struct Pool_462370 {
    void* heap;
    Record_462370* records;
    int count;
};
extern "C" void* FUN_0011a558(unsigned int size, void* heap);

extern "C" void FUN_00462370(Pool_462370* pool, int count) {
    Record_462370* records = (Record_462370*)FUN_0011a558(count * sizeof(Record_462370), pool->heap);
    pool->records = records;
    pool->count = count;
    memset(records, 0, count * sizeof(Record_462370));
}
