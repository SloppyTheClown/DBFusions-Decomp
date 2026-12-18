// Small game functions matched by hand (hand batch c15i, Opus, 2026-12-12).
// Names and layouts are placeholders; offsets and constants come from the
// retail code.

// NEX-side object destructors (0x5CB4F8 family): store the class vtable,
// unregister the object from the registry DAT_00707758 (FUN_002e5bc0),
// release the buffer at +8, then tail-call the base destructor FUN_002e5c9c.
extern "C" int DAT_00707758;   // object registry the destructor removes itself from
extern "C" int DAT_006d59e8;   // vtable of the 0x5CB4F8 class
extern "C" int DAT_006d5a30;   // vtable of the 0x5CB5A8 class
extern "C" void FUN_002e5bc0(void* registry, void* object);   // registry remove
extern "C" void FUN_00161bf4(void* buffer);                   // plain free
extern "C" void FUN_00301fac(void* block);                    // default array free
extern "C" void* FUN_002e5c9c(void* object);                  // base destructor

// --- 0x5CB4F8: buffer at +8 is a plain heap block.
struct Obj5cb4f8 { void* vtable; int unk4; void* buffer; };
extern "C" void* FUN_005cb4f8(Obj5cb4f8* self) {
    self->vtable = &DAT_006d59e8;
    FUN_002e5bc0(&DAT_00707758, self);
    if (self->buffer != 0) { FUN_00161bf4(self->buffer); self->buffer = 0; }
    return FUN_002e5c9c(self);
}

// --- 0x5CB5A8: buffer at +8 is an array block whose 8-byte header (at
// buffer - 8) holds an optional custom free function. Returns self without
// calling the base destructor.
typedef void (*BlockFree)(void*);
struct Obj5cb5a8 { void* vtable; int unk4; char* buffer; };
extern "C" void* FUN_005cb5a8(Obj5cb5a8* self) {
    self->vtable = &DAT_006d5a30;
    FUN_002e5bc0(&DAT_00707758, self);
    if (self->buffer != 0) {
        void** header = (void**)(self->buffer - 8);   // 8 = array-block header size
        BlockFree customFree = (BlockFree)header[0];
        if (customFree != 0) customFree(header); else FUN_00301fac(header);
        self->buffer = 0;
    }
    return self;
}

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// Free an array block returned by 0x179948 (0x2AD0EC family): the block has
// an 8-byte header whose first word is an optional custom free function.
typedef void (*BlockFree0ec)(void*);
extern "C" char* FUN_00179948(void* owner);
extern "C" void FUN_002ad0ec(void* owner)
{
    char* block = FUN_00179948(owner);
    if (block != 0) {
        void** header = (void**)(block - 8);   // 8-byte header before the data
        BlockFree0ec customFree = (BlockFree0ec)header[0];
        if (customFree != 0) customFree(header); else FUN_00301fac(header);
    }
}

// Open a handle through 0x1D0AA8 in mode 2 and cache its first word
// (0x1B7FE8 family). Field names are placeholders for the offsets used.
struct Obj7fe8 { int* handle; u32 p4[11]; int first; u32 x34; u32 x38; u32 x3c; };
extern "C" int* FUN_001d0aa8(void* ctx, int a, int b, int mode, void* out1, void* out2, void* out3);
extern "C" int FUN_001b7fe8(Obj7fe8* o, int a, int b)
{
    int* h = FUN_001d0aa8(&o->p4, a, b, 2, &o->x34, &o->x38, &o->x3c);   // mode 2 (retail `mov r3, #2`)
    o->handle = h;
    if (h == 0) return 0;
    o->first = *h;
    return 1;
}

// Build a 12-byte request on the stack with tag DAT_005eff10 (0x2AD29C family).
struct Req29c { u32 w[3]; };
extern "C" int DAT_005eff10;
extern "C" void FUN_001944a4(Req29c* req, void* a, void* tag, int b);
extern "C" void FUN_002ad29c(void* a, int b) { Req29c req; FUN_001944a4(&req, a, &DAT_005eff10, b); }

// Call 0x176838 when 0x198C60 fails (0x179224 family). A result code fails
// when its top bit is set; this spelling gives retail's `lsrs #31` test.
struct Result224 { u32 value; bool IsFailure() const { return (int)value < 0; } };
extern "C" Result224 FUN_00198c60(void* p, int arg1, int arg2, int arg3);
extern "C" void FUN_00176838();
extern "C" void FUN_00179224(void* p, int arg1, int arg2, int arg3) { if (FUN_00198c60(p, arg1, arg2, arg3).IsFailure()) FUN_00176838(); }

typedef signed char s8; typedef short s16;

// --- 0x42C094: reset the 3 slot records (-1 ids, copy default blocks, 0xFFFF halfwords)
struct Sub094 { u8 data[0x54]; u16 h54; u16 h56; u16 h58; u16 h5a; u16 h5c; u16 h5e; };
struct Rec094 { int w0; int w4; int w8; u8 pc[8]; u8 p14[0xc]; u8 b20; u8 b21; u8 b22; u8 p23[0x2d]; Sub094 sub[2]; int a110; int a114; int a118; int a11c; int a120; int a124; u8 p128[0x3c]; int b164; int b168; int b16c; int b170; int b174; int b178; u8 p17c[0x3c]; int c1b8; int c1bc; int c1c0; int c1c4; int c1c8; int c1cc; u8 p1d0[0x58]; };
struct Obj094 { Rec094* r; };
struct Src094 { u8 p0[0x18]; int f18; };
struct Glob094 { u8 p0[0x68]; void* f68; };
extern "C" void __aeabi_memclr(void* p, u32 n);
extern "C" void* FUN_00422ef0(Obj094* o);
extern "C" Src094* FUN_0058f6ac(void* p, int a);
extern "C" void* FUN_00170598(void* g, int a);
extern "C" void FUN_001005c0(void* d, void* s, int n);
extern "C" void FUN_00177ff8(void* d, void* s, int n);
extern "C" void* DAT_006fe9b8;
extern "C" Glob094 DAT_006fc140;
extern "C" void FUN_0042c094(Obj094* o) {
    Src094* a = FUN_0058f6ac(FUN_00422ef0(o), 0);
    void* b = FUN_00170598(DAT_006fe9b8, a->f18);
    if (b == 0) b = DAT_006fc140.f68;
    __aeabi_memclr(o->r, 0x678);
    for (u32 i = 0; i < 3; i++) {
        o->r[i].b20 = 0;
        o->r[i].w0 = 0;
        o->r[i].w4 = -1;
        o->r[i].w8 = -1;
        o->r[i].b21 = 2;
        o->r[i].b22 = 3;
        FUN_001005c0(o->r[i].pc, b, 8);
        for (u32 j = 0; j < 2; j++) {
            o->r[i].sub[j].h54 = 0xffff;
            o->r[i].sub[j].h5a = 0xffff;
            o->r[i].sub[j].h56 = 0xffff;
            o->r[i].sub[j].h5c = 0xffff;
            o->r[i].sub[j].h58 = 0xffff;
            o->r[i].sub[j].h5e = 0xffff;
            FUN_00177ff8(o->r[i].sub[j].data, a, 0x54);
        }
        o->r[i].a110 = -1; o->r[i].a114 = -1; o->r[i].a118 = -1; o->r[i].a11c = -1; o->r[i].a120 = -1; o->r[i].a124 = -1;
        o->r[i].b164 = -1; o->r[i].b168 = -1; o->r[i].b16c = -1; o->r[i].b170 = -1; o->r[i].b174 = -1; o->r[i].b178 = -1;
        o->r[i].c1b8 = -1; o->r[i].c1bc = -1; o->r[i].c1c0 = -1; o->r[i].c1c4 = -1; o->r[i].c1c8 = -1; o->r[i].c1cc = -1;
    }
}

// Same as 0x1B7FE8 in mode 1, with two 16-bit outputs (0x1B7FA0 family).
struct Obj7fa0 { int* handle; u32 p4[11]; int first; u16 x34; u16 x36; u32 x38; };
extern "C" int FUN_001b7fa0(Obj7fa0* o, int a, int b)
{
    int* h = FUN_001d0aa8(&o->p4, a, b, 1, &o->x34, &o->x36, &o->x38);   // mode 1 (retail `mov r3, #1`)
    o->handle = h;
    if (h == 0) return 0;
    o->first = *h;
    return 1;
}

// Destructor of a class with an owned pointer at 0x44 (0x3116C0 family).
// The member's own destructor runs after the vtable store, which keeps the
// load of 0x44 after that store as in retail. 0x109D98 is empty (armlink
// turned the call into `mov r0, r0`).
extern "C" int DAT_006d7650;   // this class's vtable
extern "C" void FUN_00109d98(void* p);   // empty function
extern "C" void FUN_0018345c(void* p);
extern "C" void* FUN_0031a81c(void* self);   // base class destructor
struct OwnedPtr6c0 {
    void* ptr;
    ~OwnedPtr6c0() { void* p = ptr; if (p != 0) { FUN_00109d98(p); FUN_0018345c(p); } }
};
struct Obj6c0 { void* vtable; u32 p4[16]; OwnedPtr6c0 x44; };
extern "C" void* FUN_003116c0(Obj6c0* self)
{
    self->vtable = &DAT_006d7650;
    self->x44.~OwnedPtr6c0();
    return FUN_0031a81c(self);
}
