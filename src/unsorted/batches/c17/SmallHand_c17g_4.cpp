// armcc: 4.1
// Sets a hash table's capacity, grows it if needed, then runs the upkeep of SmallHand_c17g_3.cpp (hand batch c17g).
// The upkeep is weak (a template instance in retail), which is why this last call is not a tail call.
// It stays in its own file: next to the upkeep's body armcc would inline it.
typedef unsigned int u32;

struct HashTable { int m0; u32 minimum; u32 threshold; u32 capacity; };
struct HashTableOwner { char p0[8]; HashTable table; };
extern "C" void FUN_005dbbfc(HashTable* table, u32 count);  // resize
extern "C" __weak void FUN_005dbb60(HashTable* table);      // upkeep

extern "C" void FUN_005785a0(HashTableOwner* owner, u32 capacity) {
    HashTable* table = &owner->table;
    table->capacity = capacity;
    if (table->threshold < capacity) FUN_005dbbfc(table, capacity);
    FUN_005dbb60(table);
}
