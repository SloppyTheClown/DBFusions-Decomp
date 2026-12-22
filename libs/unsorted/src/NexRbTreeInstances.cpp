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
// Not matched yet: erase(iterator) (0x65C bytes, r6/r7 swapped in the
// rebalance), erase(first, last) with erase(iterator) inlined (0x75C/0x76C)
// and the 0x140 map erase(first, last) (loop shape). Those that the functions
// below call are declared as explicit specializations without a body, so they
// stay calls to the retail addresses (rows in symbols.csv).
#include "unsorted/NexTree.h"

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

// 16-bit wrapping sequence number with a vtable, the key of the 0x5D0134 tree.
struct NexSequenceId {
    NexSequenceId(const NexSequenceId& other) : value(other.value) {}
    virtual ~NexSequenceId();
    bool operator<(const NexSequenceId& other) const
    {
        return (short)(other.value - value) > 0;
    }
    unsigned short value;
};

// 64-bit key of the 0x5D0CF4 tree. It has to be a class: with a plain
// unsigned long long the compiler swaps r3 and ip.
struct NexKey64 {
    unsigned long long value;
    bool operator<(const NexKey64& other) const { return value < other.value; }
};

// _C_insert (link a new node under a parent, then rebalance).
typedef NexMapTree<unsigned, 0x5d847c>::Tree MapTree5d847c;
typedef NexMapTree<unsigned, 0x5d8f90>::Tree MapTree5d8f90;
typedef NexMapTree<unsigned, 0x5d99a4>::Tree MapTree5d99a4;
typedef NexMapTree<NexValue2f40ec, 0x5d66fc>::Tree MapTree5d66fc;
typedef NexMapTree<NexValue2f2b1c, 0x5d5ccc>::Tree MapTree5d5ccc;
typedef std::pair<const NexSequenceId, unsigned> SequenceValue;
typedef __rw::__rb_tree<NexSequenceId, SequenceValue,
                        __rw::__select1st<SequenceValue, NexSequenceId>,
                        std::less<NexSequenceId>, NexAllocator<SequenceValue, 0x5d0134> >
    SequenceTree5d0134;
typedef std::pair<const NexKey64, unsigned> Key64Value;
typedef __rw::__rb_tree<NexKey64, Key64Value, __rw::__select1st<Key64Value, NexKey64>,
                        std::less<NexKey64>, NexAllocator<Key64Value, 0x5d0cf4> >
    Key64Tree5d0cf4;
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
template SequenceTree5d0134::iterator SequenceTree5d0134::_C_insert(
    SequenceTree5d0134::_C_link_t, SequenceTree5d0134::_C_link_t,
    const SequenceTree5d0134::value_type&);
template Key64Tree5d0cf4::iterator Key64Tree5d0cf4::_C_insert(
    Key64Tree5d0cf4::_C_link_t, Key64Tree5d0cf4::_C_link_t, const Key64Tree5d0cf4::value_type&);
template SetTree5d3aac::iterator SetTree5d3aac::_C_insert(
    SetTree5d3aac::_C_link_t, SetTree5d3aac::_C_link_t, const unsigned&);
template SetTree5d4dac::iterator SetTree5d4dac::_C_insert(
    SetTree5d4dac::_C_link_t, SetTree5d4dac::_C_link_t, const unsigned&);

// _C_erase (free a subtree, recursive). These three belong to the trees
// whose erase(first, last) is at 0x5CDB60, 0x5CE338 and 0x5CF570.
typedef NexMapTree<unsigned, 0x5cdca0>::Tree MapTree5cdca0;
typedef NexMapTree<unsigned, 0x5ce478>::Tree MapTree5ce478;
template void MapTree5cdca0::_C_erase(MapTree5cdca0::_C_link_t);
template void MapTree5ce478::_C_erase(MapTree5ce478::_C_link_t);
typedef NexMapTree<unsigned, 0x5cf6a8>::Tree MapTree5cf6a8;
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
