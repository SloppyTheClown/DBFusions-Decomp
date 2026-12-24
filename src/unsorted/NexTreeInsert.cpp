// armcc: 4.1
// RVCT 4.1 <map> insert over the engine allocator (NexAllocator). Kept apart from _C_copy (0x5D18B0, NexListInstances.cpp):
// retail calls _C_get_link here but has it inlined there.
#include "unsorted/NexTree.h"

extern "C" int FUN_001c4ccc(const void* a, const void* b);
struct Key2f4d80 { Key2f4d80(const Key2f4d80&); int words[2]; };  // copy constructor at 0x2F4D80
inline bool operator<(const Key2f4d80& a, const Key2f4d80& b) { return FUN_001c4ccc(&a, &b); }
struct Value2f6418 { Value2f6418(const Value2f6418&); int words[4]; };  // copy constructor at 0x2F6418
typedef std::pair<const Key2f4d80, Value2f6418> Pair5d18b0;
typedef __rw::__rb_tree<Key2f4d80, Pair5d18b0, __rw::__select1st<Pair5d18b0, Key2f4d80>, std::less<Key2f4d80>, NexAllocator<Pair5d18b0, 0x5d18b0> > Tree5d18b0;
namespace __rw { template <> Tree5d18b0::_C_link_t Tree5d18b0::_C_get_link(); }  // 0x5D108C, a separate function
template Tree5d18b0::iterator Tree5d18b0::_C_insert(Tree5d18b0::_C_link_t, Tree5d18b0::_C_link_t, const Pair5d18b0&);  // 0x5D1A2C
