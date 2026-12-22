// Constructors and destructors matched by hand (batch c17q, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <string.h>
#include "unsorted/Event373194.h"
inline void* operator new(size_t, void* p) throw() { return p; }
namespace std { class bad_alloc {}; }
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
extern "C" Heap* FUN_00501e54(void*);
extern Heap* DAT_006fecdc;
struct M : Base5169C0 { M(int i, const char* n) : Base5169C0(i, n, 0) {} };
class Sub463D14 : public M {
public: Heap* h;
    int x24;
    u16 x28;
    u8 x2a;
    int a[5], b[5], c[3], x60, x64;
    Sub463D14(Heap* q) : M(2, "FieldEncountManager"), h(q), x24(0), x2a(0) {
        a[0] = 0;
        b[0] = 0;
        c[0] = 0;
        a[1] = 0;
        b[1] = 0;
        c[1] = 0;
        a[2] = 0;
        b[2] = 0;
        c[2] = 0;
        a[3] = 0;
        b[3] = 0;
        a[4] = 0;
        b[4] = 0;
        x60 = 0;
        if (h == 0) h = DAT_006fecdc;
    }
    virtual ~Sub463D14();
}
;
extern "C" Sub463D14* DAT_006fceb8;

// --- 0x463D14: returns the single instance and creates it on first use
extern "C" Sub463D14* FUN_00463d14(void* o) {
    if (DAT_006fceb8) return DAT_006fceb8;
    Heap* q = 0;
    if (o) q = FUN_00501e54(o);
    if (!q) q = DAT_006fecdc;
    return DAT_006fceb8 = new (q) Sub463D14(q);
}
class Sub461740 : public M {
public: Heap* h;
    int x24;
    u16 x28;
    u8 x2a;
    int x2c, x30, x34;
    int t[0x300];
    int xc38;
    u8 xc3c, xc3d, xc3e, xc3f;
    float xc40;
    Sub461740(Heap* q) : M(2, "FieldRouteManager") {
        x24 = 0;
        x2a = 0;
        x2c = 0;
        xc38 = 0;
        xc3c = 0;
        x30 = 0;
        h = q;
        x34 = 0;
        xc3d = 0;
        xc3e = 0;
        xc3f = 0;
        xc40 = 1.0f;
        if (h == 0) h = DAT_006fecdc;
        memset(t, 0, sizeof(t));
    }
    virtual ~Sub461740();
}
;
extern "C" Sub461740* DAT_006fd724;

// --- 0x461740: returns the single instance and creates it on first use
extern "C" Sub461740* FUN_00461740(void* o) {
    if (DAT_006fd724) return DAT_006fd724;
    Heap* q = 0;
    if (o) q = FUN_00501e54(o);
    if (!q) q = DAT_006fecdc;
    return DAT_006fd724 = new (q) Sub461740(q);
}
