// Tree types of the NEX containers: Rogue Wave's __rw::__rb_tree (RVCT 4.1
// <map>/<set>) with an allocator on nn::nex::MemoryManager. The allocator
// carries a placeholder tag to keep instantiations apart.
#ifndef NEX_TREE_H
#define NEX_TREE_H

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

#endif  // NEX_TREE_H
