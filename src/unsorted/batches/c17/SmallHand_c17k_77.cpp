// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned char u8;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Obj4C405C {
    Obj4C405C();
    int w[12];
};
struct Obj4E18EC {
    Obj4E18EC();
    int w[0x9dc / 4];
};
namespace std {
    class bad_alloc {
    }
    ;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
struct G {
    int p[9];
    int x24;
};
struct Sub4A97D0 {
    virtual ~Sub4A97D0();
    Obj4C405C a, b;
    int x64, x68, x6c;
    int x70[0x1e];
    int xe8, xec;
    Obj4E18EC xf0;
    u8 xacc;
    Sub4A97D0() : x64(0), xe8(0), xec(-1), xacc(0) {
        x68 = 0;
        x6c = 0;
        memset(x70, 0, 0x78);
    }
};
extern Sub4A97D0* DAT_006fbf7c;
extern G* DAT_006fbeec;
extern "C" void FUN_004df2b8(void*, Heap*, int);
inline void In(Sub4A97D0* p, Heap* h) {
    FUN_004df2b8(&p->xf0, h, DAT_006fbeec->x24);
}

// --- 0x4A97D0: creates the global 0xAD0 byte object once on the given heap and initialises its text part
extern "C" void FUN_004a97d0(Heap* h) {
    if (!DAT_006fbf7c) {
        Sub4A97D0* p = new (h) Sub4A97D0;
        In(p, h);
        DAT_006fbf7c = p;
    }
}
