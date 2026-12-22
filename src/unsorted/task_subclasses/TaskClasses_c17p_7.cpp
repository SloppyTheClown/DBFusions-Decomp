// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include "unsorted/OwnedMembers.h"
extern void* DAT_006fef00;
extern "C" void FUN_00522b08(void*, int);
extern "C" void FUN_0010cb48(void*, int);
struct Sub40A34C : Base515BD4 { virtual ~Sub40A34C(); int p[(0x188 - 0x14) / 4]; int x188, x18c, x190;
void Rel() { if (x18c) { FUN_00522b08(DAT_006fef00, x18c); FUN_0010cb48(DAT_006fef00, x18c); x190 = -1; x18c = 0; } } void Rel2() { Rel(); x188 = 0; } };

// --- 0x40A34C: deleting destructor (D0), vtable 0x6DC8CC
Sub40A34C::~Sub40A34C() {
    Rel();
    x188 = 0;
}
extern "C" void FUN_001180b4(void*, int);
struct Member49218C { ~Member49218C(); int w[4]; };
struct Hd {
    int h;
    void Rel() {
        if (h) {
            FUN_001180b4(DAT_006fef00, h);
            FUN_0010cb48(DAT_006fef00, h);
            h = 0;
        }
    }
}
;
struct Sub4E54C8 : Base515BD4 {
    virtual ~Sub4E54C8();
    int p[(0x2a4 - 0x14) / 4];
    Hd a, b;
    Member49218C m;
    void RA() {
        a.Rel();
    }
    void RB() {
        b.Rel();
    }
    void R() {
        a.Rel();
        b.Rel();
    }
}
;

// --- 0x4E54C8: deleting destructor (D0), vtable 0x6DDE88
Sub4E54C8::~Sub4E54C8() {
    a.Rel();
    b.Rel();
}
typedef unsigned int u32;
typedef unsigned char u8;
struct Kid { virtual ~Kid(); };
struct Sub5490CC : Base53C820 {
    virtual ~Sub5490CC();
    Kid* kid;
    int p[(0x220 - 0x1b4) / 4];
    int* a[13];
    int* b[4];
    int z[2];
    u8 fl : 1;
}
;

// --- 0x5490CC: deleting destructor (D0), vtable 0x6DF4B4
Sub5490CC::~Sub5490CC() {
    if (!fl) delete kid;
    for (u32 i = 0; i < 13; i++) if (a[i]) delete a[i];
    for (u32 i = 0; i < 4; i++) if (b[i]) delete b[i];
}
