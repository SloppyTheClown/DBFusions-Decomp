// NEX library std::map / std::set red-black tree code (Rogue Wave STL that
// ships with RVCT 4.1), instantiated for the containers NEX uses.
// armcc: 4.1
//
// Every function here is a plain instantiation of a member of
// __rw::__rb_tree from <rw/_tree.cc>; nothing is hand-written. The real
// key/value/allocator types are not known yet. What the code shows:
//   * the allocator gets its memory from nn::nex::MemoryManager::Allocate
//     (0x1AC5EC) and frees it with nn::nex::MemoryManager::Free;
//   * node layout {color +0, parent +4, left +8, right +0xC, value +0x10};
//   * keys compare as unsigned 32-bit values.
// The retail binary holds one copy of each function per container type, so
// each copy needs its own C++ type. Until the real types are found, the
// allocator carries a placeholder tag (the address of one function of that
// container) to make the instantiations distinct. Changing a tag changes
// only the symbol name, not the code.
//
// Not matched yet (see the workspace notes): erase(iterator) (0x65C bytes,
// r6/r7 swapped in the rebalance), erase(first, last) with erase(iterator)
// inlined (0x75C/0x76C), the 0x140 map erase(first, last) (loop shape) and
// the 64-bit-key inserts (r3/ip swapped). Those that the functions below
// call are declared as explicit specializations without a body, so they
// stay calls to the retail addresses (rows in symbols.csv).
#include <map>
#include <set>

namespace nn {
namespace nex {
struct MemoryManager {
    static void* Allocate(unsigned size);
    static void Free(void* p);
};
}  // namespace nex
}  // namespace nn

// Allocator for NEX containers. Site is a placeholder tag (see above).
template <class T, unsigned Site>
struct NexAllocator {
    typedef unsigned size_type;
    typedef int difference_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef T value_type;
    template <class U>
    struct rebind {
        typedef NexAllocator<U, Site> other;
    };
    NexAllocator() {}
    template <class U>
    NexAllocator(const NexAllocator<U, Site>&) {}
    pointer allocate(size_type n, const void* = 0)
    {
        return (pointer)nn::nex::MemoryManager::Allocate(n * sizeof(T));
    }
    void deallocate(pointer p, size_type) { nn::nex::MemoryManager::Free(p); }
    void construct(pointer p, const T& v) { new ((void*)p) T(v); }
    void destroy(pointer p) { p->~T(); }
    size_type max_size() const { return 0x7fffffff / sizeof(T); }
    pointer address(reference r) const { return &r; }
};

// map<unsigned, V> tree with allocator tag Site.
template <class V, unsigned Site>
struct NexMapTree {
    typedef std::pair<const unsigned, V> Value;
    typedef __rw::__rb_tree<unsigned, Value, __rw::__select1st<Value, unsigned>,
                            std::less<unsigned>, NexAllocator<Value, Site> >
        Tree;
};

// set<unsigned> tree with allocator tag Site.
template <unsigned Site>
struct NexSetTree {
    typedef __rw::__rb_tree<unsigned, unsigned, __rw::__ident<unsigned, unsigned>,
                            std::less<unsigned>, NexAllocator<unsigned, Site> >
        Tree;
};

// Mapped values with an out-of-line copy constructor (called by _C_insert).
// Sizes come from the node size the insert allocates (value at node +0x14).
struct NexValue2f40ec {  // 0x20 bytes, copy constructor at 0x2F40EC
    NexValue2f40ec(const NexValue2f40ec&);
    ~NexValue2f40ec();
    int words[8];
};
struct NexValue2f2b1c {  // 0x18 bytes, copy constructor at 0x2F2B1C
    NexValue2f2b1c(const NexValue2f2b1c&);
    ~NexValue2f2b1c();
    int words[6];
};

// _C_insert (link a new node under a parent, then rebalance).
typedef NexMapTree<unsigned, 0x5d847c>::Tree MapTree5d847c;
typedef NexMapTree<unsigned, 0x5d8f90>::Tree MapTree5d8f90;
typedef NexMapTree<unsigned, 0x5d99a4>::Tree MapTree5d99a4;
typedef NexMapTree<NexValue2f40ec, 0x5d66fc>::Tree MapTree5d66fc;
typedef NexMapTree<NexValue2f2b1c, 0x5d5ccc>::Tree MapTree5d5ccc;
typedef NexSetTree<0x5d3aac>::Tree SetTree5d3aac;
typedef NexSetTree<0x5d4dac>::Tree SetTree5d4dac;

template MapTree5d847c::iterator MapTree5d847c::_C_insert(
    MapTree5d847c::_C_link_t, MapTree5d847c::_C_link_t, const MapTree5d847c::value_type&);
template MapTree5d8f90::iterator MapTree5d8f90::_C_insert(
    MapTree5d8f90::_C_link_t, MapTree5d8f90::_C_link_t, const MapTree5d8f90::value_type&);
template MapTree5d99a4::iterator MapTree5d99a4::_C_insert(
    MapTree5d99a4::_C_link_t, MapTree5d99a4::_C_link_t, const MapTree5d99a4::value_type&);
template MapTree5d66fc::iterator MapTree5d66fc::_C_insert(
    MapTree5d66fc::_C_link_t, MapTree5d66fc::_C_link_t, const MapTree5d66fc::value_type&);
template MapTree5d5ccc::iterator MapTree5d5ccc::_C_insert(
    MapTree5d5ccc::_C_link_t, MapTree5d5ccc::_C_link_t, const MapTree5d5ccc::value_type&);
template SetTree5d3aac::iterator SetTree5d3aac::_C_insert(
    SetTree5d3aac::_C_link_t, SetTree5d3aac::_C_link_t, const unsigned&);
template SetTree5d4dac::iterator SetTree5d4dac::_C_insert(
    SetTree5d4dac::_C_link_t, SetTree5d4dac::_C_link_t, const unsigned&);

// _C_erase (free a subtree, recursive). These three belong to the trees
// whose erase(first, last) is at 0x5CDB60, 0x5CE338 and 0x5CF570.
typedef NexMapTree<unsigned, 0x5cdca0>::Tree MapTree5cdca0;
typedef NexMapTree<unsigned, 0x5ce478>::Tree MapTree5ce478;
typedef NexMapTree<unsigned, 0x5cf6a8>::Tree MapTree5cf6a8;
template void MapTree5cdca0::_C_erase(MapTree5cdca0::_C_link_t);
template void MapTree5ce478::_C_erase(MapTree5ce478::_C_link_t);
template void MapTree5cf6a8::_C_erase(MapTree5cf6a8::_C_link_t);

// set erase(first, last) and the _C_erase it inlines one level of (that
// _C_erase is also emitted: 0x5D33D8 / 0x5D45C8). Its erase(iterator) is
// declared only: it is not matched yet (calls go to 0x5D2C28 / 0x5D3E18).
typedef NexSetTree<0x5d3284>::Tree SetTree5d3284;
typedef NexSetTree<0x5d4474>::Tree SetTree5d4474;
template <> SetTree5d3284::iterator SetTree5d3284::erase(SetTree5d3284::iterator);
template <> SetTree5d4474::iterator SetTree5d4474::erase(SetTree5d4474::iterator);
template SetTree5d3284::iterator SetTree5d3284::erase(SetTree5d3284::iterator,
                                                      SetTree5d3284::iterator);
template SetTree5d4474::iterator SetTree5d4474::erase(SetTree5d4474::iterator,
                                                      SetTree5d4474::iterator);
