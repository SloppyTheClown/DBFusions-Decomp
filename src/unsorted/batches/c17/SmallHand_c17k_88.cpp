// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
namespace std {
    class bad_alloc {
    }
    ;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
extern "C" void FUN_00156ac8(void*, void*);
struct M559610 : Base5169C0 {
    int x20;
    M559610(int a) : Base5169C0(0, 0, a) {
        x20 = 0;
    }
};
struct Sub559610 : M559610 {
    virtual ~Sub559610();
    int x24, x28;
    Sub559610(int a, int c, int d) : M559610(a) {
        x28 = d;
        x24 = c;
    }
    void S(int d) {
        x28 = d;
    }
    void T(int d) {
        x24 = d;
    }
};
struct O {
    int a;
    int x4;
    int g[4];
    Heap* h;
};

// --- 0x559610: creates a small child object on the owner's heap and links it into the list
extern "C" Sub559610* FUN_00559610(O* o_z, int a_z, int c, int d_z) {
    O* o = o_z;
    int a = a_z;
    int d = d_z;
    Sub559610* p = new (o->h) Sub559610(a, c, d);
    *(O**)&p->owner_18 = o;
    FUN_00156ac8(&o->x4, &p->unknown_04);
    p->flag_1d = 1;
    return p;
}
