// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x3AC054.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3AC054: on a key: flushes the pending list, or remembers the key
extern "C" void FUN_003a0c70(void* o);
struct Ref3ac0 { int a; int b; ~Ref3ac0() { FUN_003a0c70(this); } };
struct O4c054 { u8 p0[0x20]; int f20; u8 p24[0x88 - 0x24]; u8 f88[1]; u8 p89[0x4504 - 0x89]; int f4504; u8 p4508[0x9000 + 0x3c - 0x4508]; u8 b3c; u8 b3d; u8 p3e[2]; int a40[3]; u32 n4c;
  inline int At(u32 i) { return a40[i]; } inline int& Ref(u32 i) { return a40[i]; } };
extern "C" void FUN_003f4580(void* o);
extern "C" int FUN_003c43fc(void* o, int k);
extern "C" Ref3ac0 FUN_003a0bdc(int a, int b);
extern "C" void FUN_0040ca54(int h);
extern "C" void FUN_0040c8b4(int h, int a, int b);
extern "C" void FUN_004236f0(int a, int h);
extern "C" void FUN_003c4750(void* o, int k);
extern "C" int DAT_006fdfbc;
static inline void Add3(int h, const int& v) { FUN_0040c8b4(h, v, 0); }
static inline void Flush(O4c054* o) {
    Ref3ac0 h = FUN_003a0bdc(DAT_006fdfbc, o->f20);
    FUN_0040ca54(h.a);
    for (u32 i = 0; i < o->n4c; i++) {
        Add3(h.a, o->a40[i]);
    }
    FUN_004236f0(o->f4504, h.a);
}
extern "C" void FUN_003ac054(O4c054* o, int key) {
    FUN_003f4580(o);
    if (FUN_003c43fc(o->f88, key) == 0) {
        if (o->b3c) {
            Flush(o);
            FUN_003c4750(o->f88, 0x112ff44c);
            o->b3c = 0;
        } else if (key == (int)0xb167ff2c) {
            o->b3d = 1;
        }
    }
}
