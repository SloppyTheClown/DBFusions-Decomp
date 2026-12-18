// Small game functions matched by hand (batch c15i, gs list 4, 2026-12-12, armcc 5.04).
// Names and layouts are placeholders; offsets come from the retail code.
// Constructors/destructors of known classes are called through their mangled
// names declared extern "C" (the names are in symbols.csv); they return `this`.
#include "game/character_limit.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

// Empty function (its calls are nops in retail; it returns its argument in r0).
extern "C" char* FUN_00109d98(void* p);
extern "C" void* _ZN13Derived3F4B94D2Ev(void* self);

// --- 0x39e948: deleting destructor: store the vtable, destroy the
// (empty) member at +0x88 and the Derived3F4B94 base, then free.
extern "C" char DAT_006d9748[];
extern "C" void FUN_0039e948(void** self)
{
    *self = DAT_006d9748;
    operator delete(_ZN13Derived3F4B94D2Ev(FUN_00109d98((char*)self + 0x88) - 0x88));
}

// --- 0x3a74f0: destructor body: vtable 0x6D9C18, destroy the member at +0xc (its dtor returns `this`)
extern "C" char DAT_006d9c18[];
extern "C" char* FUN_00382ddc(void* p);
extern "C" void* FUN_003a74f0(void** self)
{
    *self = DAT_006d9c18;
    return FUN_00382ddc((char*)self + 0xc) - 0xc;
}

// --- 0x3bf958: destructor body: vtable 0x6DA5D4, destroy the array of 8 elements of 0x6c bytes at +0x44c
extern "C" char DAT_006da5d4[];
extern "C" void FUN_0037ffc0(void* p);
extern "C" void* __aeabi_vec_dtor(void* p, void (*dtor)(void*), u32 size, u32 count);
struct Obj3bf958 { void* vt; char p4[0x448]; char arr[8][0x6c]; };
extern "C" Obj3bf958* FUN_003bf958(Obj3bf958* self)
{
    self->vt = DAT_006da5d4;
    __aeabi_vec_dtor(self->arr, FUN_0037ffc0, 0x6c, 8);
    return self;
}

// --- 0x3c291c / 0x3c8110 / 0x3c8214: close the linked object's handle (mode 4, no flags); returns 1.
// Close is an inline member: it makes armcc load the constant args before the handle.
extern "C" int FUN_0035ef44(void* handle, int mode, int flags);
struct Link3c291c { int p0; void* handle; void Close(int mode, int flags) { FUN_0035ef44(handle, mode, flags); } };
struct Obj3c291c { char p0[0x14]; Link3c291c* at14; };
extern "C" int FUN_003c291c(Obj3c291c* self)
{
    self->at14->Close(4, 0);
    return 1;
}
extern "C" int FUN_003c8110(Obj3c291c* self)
{
    self->at14->Close(4, 0);
    return 1;
}
extern "C" int FUN_003c8214(Obj3c291c* self)
{
    self->at14->Close(4, 0);
    return 1;
}

// --- 0x3c6334: deleting destructor: vtable 0x6DA9B8, FUN_003f49f0(self, 1), destroy the
// (empty) member at +0x88 and the Derived3F4B94 base, then free
extern "C" char DAT_006da9b8[];
extern "C" void FUN_003f49f0(void* self, int v);
extern "C" void FUN_003c6334(void** self)
{
    *self = DAT_006da9b8;
    FUN_003f49f0(self, 1);
    operator delete(_ZN13Derived3F4B94D2Ev(FUN_00109d98((char*)self + 0x88) - 0x88));
}

// --- 0x3de58c: if active (+0x18), reset entry i of the 0x128-byte records at +0x1c
struct E3de58c { char p0[0x1c]; int x1c; char p20[0x128 - 0x20]; };
struct Obj3de58c { char p0[0x18]; int x18; E3de58c e[1]; };
extern "C" void FUN_0011db60(void* p, int a, int b, int c);
extern "C" void FUN_003de58c(Obj3de58c* self, int i)
{
    if (self->x18 != 0) {
        self->e[i].x1c = 0;
        FUN_0011db60(&self->e[i], 0, 0, 0);
    }
}

// --- 0x3df700: deleting destructor: vtable 0x6DB9B8, clear the global "alive" byte 0x6FE0E8, free
extern "C" char DAT_006db9b8[];
extern "C" u8 DAT_006fe0e8;
extern "C" void FUN_003df700(void** self)
{
    *self = DAT_006db9b8;
    DAT_006fe0e8 = 0;
    operator delete(self);
}

// --- 0x3e56e8: FUN_003f3494(self), then the member at +0x88
extern "C" void FUN_003f3494(void* p);
extern "C" void FUN_003e62e8(void* p);
extern "C" void FUN_003e56e8(char* self)
{
    FUN_003f3494(self);
    FUN_003e62e8(self + 0x88);
}

// --- 0x3eaddc: self if the name table at +0x1b0 has "short_a", else the global at 0x6FE914
extern "C" int FUN_00303144(void* p, const char* s);
extern "C" void* DAT_006fe914;
extern "C" void* FUN_003eaddc(char* self)
{
    if (FUN_00303144(self + 0x1b0, "short_a") == 0) return DAT_006fe914;
    return self;
}

// --- 0x408860: angle difference a - b wrapped into (-pi, pi]
extern "C" float FUN_00408860(float a, float b)
{
    float d = a - b;
    if (d > 3.14159265f) d -= 6.28318531f;          // pi, 2*pi (0x40490FDB, 0x40C90FDB)
    else if (d < -3.14159265f) d += 6.28318531f;
    return d;
}

// --- 0x412040: float at +0x54 of the sub-object at +0x2de8 is negative
struct Sub412040 { char p0[0x54]; float x54; };
struct Obj412040 { char p0[0x2de8]; Sub412040 sub; };
extern "C" int FUN_00412040(Obj412040* o)
{
    Sub412040* s = &o->sub;
    return s->x54 < 0.0f;
}

// --- 0x422d38: FUN_00117b80(self), release the object at +0 (virtual slot 1), then the next function on +4
struct VObj422d38 { virtual void f0(); virtual void Release(); };
extern "C" void FUN_00117b80(void* p);
extern "C" void FUN_00422d74(void* p, int v);
extern "C" void FUN_00422d38(VObj422d38** self)
{
    FUN_00117b80(self);
    if (*self != 0) {
        (*self)->Release();
        *self = 0;
    }
    FUN_00422d74(self + 1, 0);
}

// --- 0x4285d8: sub-object for a kind id: 0 -> +0x350, 0x455 -> +0xa34, 0x457 -> +0xadc, else null
extern "C" char* FUN_004285d8(char* self, int kind)
{
    if (kind == 0) return self + 0x350;
    if (kind == SYSTEM_CHARACTER(0x15)) return self + 0xa34;
    if (kind == SYSTEM_CHARACTER(0x17)) return self + 0xadc;
    return 0;
}

// --- 0x42d538: FUN_0042d788 on the object at +0xc30, then the next function (0x42d55c) with key
struct Obj42d538 { char p0[0xc30]; void* xc30; };
extern "C" void FUN_0042d788(void* p, int key);
extern "C" void FUN_0042d55c(void* p, int key);
extern "C" void FUN_0042d538(Obj42d538* self, int key)
{
    FUN_0042d788(self->xc30, key);
    FUN_0042d55c(self->xc30, key);
}

// --- 0x42ee1c: release the object at +0xdf0 (if any), clear +0xdf0 and +0xdec
struct Obj42ee1c { char p0[0xdec]; int xdec; void* xdf0; };
extern "C" void FUN_005012f4(void* p);
extern "C" void FUN_0042ee1c(Obj42ee1c* self)
{
    if (self->xdf0 != 0) {
        FUN_005012f4(self->xdf0);
        self->xdf0 = 0;
    }
    self->xdec = 0;
}

// --- 0x3b6ba4: if the root object 0x6FCDF4 exists and check 0xca6 passes, set its byte +0x91e.
// The id as a local makes armcc load it before the null test.
struct Root3b6ba4 { char p0[0x91e]; u8 x91e; };
extern "C" Root3b6ba4* DAT_006fcdf4;
extern "C" int FUN_0047061c(void* root, int id);
extern "C" void FUN_003b6ba4(void)
{
    int id = 0xca6;     // check id passed to FUN_0047061c
    if (DAT_006fcdf4 != 0 && FUN_0047061c(DAT_006fcdf4, id) && DAT_006fcdf4 != 0) DAT_006fcdf4->x91e = 1;
}

// --- 0x3d1ccc / 0x3d1e60: walk two child nodes by name hash, set bit 0 of the byte at +0x214.
// The other 7 bits must exist or armcc stores the whole byte.
struct Node3d1ccc { char p0[0x64]; int x64; char p68[0x214 - 0x68]; u8 bit0 : 1; u8 rest : 7; };
struct Mid3d1ccc { char p0[8]; Node3d1ccc* x8; };
struct Obj3d1ccc { int p0; Mid3d1ccc* x4; };
extern "C" Node3d1ccc* FUN_0013cc5c(Node3d1ccc* n, u32 hash, int v);
extern "C" void FUN_003d1ccc(Obj3d1ccc* self, bool on)
{
    Node3d1ccc* n = self->x4->x8;
    n = FUN_0013cc5c(n, 0xa5d7bff4, n->x64);    // child name hashes from the pool
    n = FUN_0013cc5c(n, 0x16dd9ce5, n->x64);
    n->bit0 = on;
}
extern "C" void FUN_003d1e60(Obj3d1ccc* self, bool on)
{
    Node3d1ccc* n = self->x4->x8;
    n = FUN_0013cc5c(n, 0x60079437, n->x64);    // child name hashes from the pool
    n = FUN_0013cc5c(n, 0x16dd9ce5, n->x64);
    n->bit0 = on;
}

// --- 0x3a07e8: store v at +0xc, init the member at +0x10, load the staff-roll param file into +0x3c8
// (loader global 0x6FEF00, heap global 0x6FECDC, mode 1)
extern "C" void FUN_003cff40(void* p, int arg1);
extern "C" int FUN_00124574(void* loader, const char* path, int mode, void* heap);
extern "C" void* DAT_006fecdc;
extern "C" void* DAT_006fef00;
struct Obj3a07e8 { char p0[0xc]; int xc; char x10[0x3b8]; int x3c8; };
extern "C" void FUN_003a07e8(Obj3a07e8* self, int v)
{
    self->xc = v;
    FUN_003cff40(self->x10, v);
    self->x3c8 = FUN_00124574(DAT_006fef00, "ui/param/staffroll/staffroll_param.bin", 1, DAT_006fecdc);
}

// --- 0x3dd158: keep src at +0, format two location picture names into +0x8 and +0x98, then
// the next step with name hash 0xcd107c99
struct Src3dd158 { int x0; int x4; };
struct Obj3dd158 { Src3dd158* x0; int x4; char x8[0x90]; char x98[4]; };
extern "C" void FUN_0039f764(void* p, int v, const char* fmt);
extern "C" void FUN_003b7ad0(void* p, u32 hash);
extern "C" void FUN_003dd158(Obj3dd158* self, Src3dd158* src)
{
    self->x0 = src;
    FUN_0039f764(self->x8, src->x4, "ui/picture/location_pic%03d.jtex");
    FUN_0039f764(self->x98, src->x4, "ui/picture/location_pic%03d.jtex");
    FUN_003b7ad0(self->x0, 0xcd107c99);   // name hash from the pool
}

// --- 0x3e828c: tear down the members at +0x52f0, +0x52fc (sub-object +0x52d4, field +0x28), +0x5a28, then self
extern "C" void FUN_003acc80(void* p);
extern "C" void FUN_003b0cb8(void* p);
extern "C" void FUN_0037fd18(void* p);
extern "C" void FUN_003802e8(void* p);
extern "C" void FUN_003e828c(char* self)
{
    char* s = self + 0x52d4;
    FUN_003acc80(self + 0x52f0);
    FUN_003b0cb8(s + 0x28);
    FUN_0037fd18(self + 0x5a28);
    FUN_003802e8(self);
}

// --- 0x3eb878: write the version string "2.2.0" (wide) into buf (20 wchar_t)
extern "C" int FUN_00100094(wchar_t* buf, int size, const wchar_t* fmt, ...);
extern "C" void FUN_003eb878(wchar_t* buf)
{
    FUN_00100094(buf, 0x14, L"%i.%i.%i", 2, 2, 0);
}

// --- 0x3d802c: set up a record: ids at +0xc/+0x10/+0x1c, float pair at +0x14, flag byte +0x20;
// +0x0/+0x8 are "has a" / "has no a" flags. softfp: v and f come on the stack.
struct Vec2f { float x, y; };
struct Obj3d802c { u8 b0; char p1[7]; u8 b8; char p9[3]; int xc; int x10; Vec2f v14; int x1c; u8 b20; };
extern "C" __softfp void FUN_003d802c(Obj3d802c* o, int a, int b, int c, Vec2f v, u8 f)
{
    o->x10 = c;
    o->v14.x = v.x;     // field-wise copy: a struct copy becomes ldrd/strd
    o->v14.y = v.y;
    o->x1c = b;
    o->b20 = f;
    o->xc = a;
    if (a) { o->b8 = 0; o->b0 = 1; }
    else { o->b8 = 1; o->b0 = 0; }
}

// --- 0x3db784: open the photo sound bank into +0x4, load the QR param file into +0x7fc
// (loader global 0x6FEF00, heap global 0x6FECDC, mode 1)
struct Obj3db784 { int x0; char x4[0x7f8]; int x7fc; };
extern "C" void FUN_0038adf0(void* p, const char* path, int flags);
extern "C" void FUN_003db784(Obj3db784* self)
{
    char* p = self->x4;     // the local makes armcc compute it before the other args
    FUN_0038adf0(p, "sound/photo.acb", 0);
    self->x7fc = FUN_00124574(DAT_006fef00, "qr/param/qrcode_param.bin", 1, DAT_006fecdc);
}
