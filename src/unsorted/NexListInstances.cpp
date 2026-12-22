// armcc: 4.1
// RVCT 4.1 <list> and <map> instantiations over the engine allocator (NexAllocator).
#include <list>
#include "unsorted/NexTree.h"

struct Key2f4d80 { Key2f4d80(const Key2f4d80&); int words[2]; bool operator<(const Key2f4d80&) const; };  // copy constructor at 0x2F4D80
struct Value2f6418 { Value2f6418(const Value2f6418&); int words[4]; };  // copy constructor at 0x2F6418
typedef std::pair<const Key2f4d80, Value2f6418> Pair5d18b0;
typedef __rw::__rb_tree<Key2f4d80, Pair5d18b0, __rw::__select1st<Pair5d18b0, Key2f4d80>, std::less<Key2f4d80>, NexAllocator<Pair5d18b0, 0x5d18b0> > Tree5d18b0;
template Tree5d18b0::_C_link_t Tree5d18b0::_C_copy(Tree5d18b0::_C_link_t, Tree5d18b0::_C_link_t);

extern "C" void FUN_00161bf4(void*);
template <class T, unsigned Site> struct NexListAllocator : NexAllocator<T, Site> { template <class U> struct rebind { typedef NexListAllocator<U, Site> other; }; NexListAllocator() {} template <class U> NexListAllocator(const NexListAllocator<U, Site>&) {} void deallocate(T* p, unsigned) { FUN_00161bf4(p); } };
struct Item179b94 { virtual ~Item179b94(); Item179b94(const Item179b94&); int words[25]; };  // 0x68 bytes, copy constructor at 0x179B94
typedef std::list<Item179b94, NexListAllocator<Item179b94, 0x5dcde0> > List5dcde0;
namespace std { template <> void List5dcde0::_C_add_buffer(bool); }
extern "C" void FUN_005dcde0(List5dcde0* list, const Item179b94& item) { list->push_back(item); }
