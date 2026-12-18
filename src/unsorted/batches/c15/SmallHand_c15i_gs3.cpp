// Small game functions matched by hand (batch c15i, gs list 3, 2026-12-12). Placeholder names/layouts; offsets come from the retail code.

// Shared view of the root object DAT_006fcdf4: +0x4980 a flag array, +0x4988 the flag block (accessed by byte offset).
struct FlagBlock { unsigned char bytes[0x4000]; };
struct RootObject { char p0[0x4980]; unsigned int words4980[2]; FlagBlock* flags; };
extern RootObject* DAT_006fcdf4;


// --- 0x54335c: allocate a 0x2c0-byte object from owner->heap and tail-call its constructor (FUN_0054337c)
struct Heap;
void* operator new(unsigned int size, Heap* heap);
struct Owner54335c { char p0[0x14]; Heap* heap; };
extern "C" void* FUN_0054337c(void* mem, Owner54335c* owner);
extern "C" void* FUN_0054335c(Owner54335c* owner)
{
    void* mem = operator new(0x2c0, owner->heap);
    return FUN_0054337c(mem, owner);
}


// --- 0x5446b4: allocate a 0x228-byte object from owner->heap and tail-call its constructor (FUN_005446d4)
struct Heap;
void* operator new(unsigned int size, Heap* heap);
struct Owner5446b4 { char p0[0x14]; Heap* heap; };
extern "C" void* FUN_005446d4(void* mem, Owner5446b4* owner);
extern "C" void* FUN_005446b4(Owner5446b4* owner)
{
    void* mem = operator new(0x228, owner->heap);
    return FUN_005446d4(mem, owner);
}


// --- 0x545af8: allocate a 0x218-byte object from owner->heap and tail-call its constructor (FUN_00545b18)
struct Heap;
void* operator new(unsigned int size, Heap* heap);
struct Owner545af8 { char p0[0x14]; Heap* heap; };
extern "C" void* FUN_00545b18(void* mem, Owner545af8* owner);
extern "C" void* FUN_00545af8(Owner545af8* owner)
{
    void* mem = operator new(0x218, owner->heap);
    return FUN_00545b18(mem, owner);
}


// --- 0x548e64: allocate a 0x270-byte object from owner->heap and tail-call its constructor (FUN_00548e84)
struct Heap;
void* operator new(unsigned int size, Heap* heap);
struct Owner548e64 { char p0[0x14]; Heap* heap; };
extern "C" void* FUN_00548e84(void* mem, Owner548e64* owner);
extern "C" void* FUN_00548e64(Owner548e64* owner)
{
    void* mem = operator new(0x270, owner->heap);
    return FUN_00548e84(mem, owner);
}


// --- 0x54fdc4: allocate a 0x23c-byte object from owner->heap and tail-call its constructor (FUN_0054fde4)
struct Heap;
void* operator new(unsigned int size, Heap* heap);
struct Owner54fdc4 { char p0[0x14]; Heap* heap; };
extern "C" void* FUN_0054fde4(void* mem, Owner54fdc4* owner);
extern "C" void* FUN_0054fdc4(Owner54fdc4* owner)
{
    void* mem = operator new(0x23c, owner->heap);
    return FUN_0054fde4(mem, owner);
}


// --- 0x39ab8c: close the two linked objects' handles (mode 4, no flags); always returns 1
// Close is an inline member in the original: it makes armcc load the constant args before the handle.
extern "C" int FUN_0035ef44(void* handle, int mode, int flags);
struct Link39ab8c { int p0; void* handle; void Close(int mode, int flags) { FUN_0035ef44(handle, mode, flags); } };
struct Pair39ab8c { char p0[0x14]; Link39ab8c* at14; Link39ab8c* at18; };
extern "C" int FUN_0039ab8c(Pair39ab8c* self)
{
    self->at18->Close(4, 0);
    self->at14->Close(4, 0);
    return 1;
}


// --- 0x3c2b34: close the two linked objects' handles (mode 4, no flags); always returns 1
// Close is an inline member in the original: it makes armcc load the constant args before the handle.
extern "C" int FUN_0035ef44(void* handle, int mode, int flags);
struct Link3c2b34 { int p0; void* handle; void Close(int mode, int flags) { FUN_0035ef44(handle, mode, flags); } };
struct Pair3c2b34 { char p0[0x14]; Link3c2b34* at14; Link3c2b34* at18; };
extern "C" int FUN_003c2b34(Pair3c2b34* self)
{
    self->at14->Close(4, 0);
    self->at18->Close(4, 0);
    return 1;
}


// --- 0x3c881c: close the two linked objects' handles (mode 4, no flags); always returns 1
// Close is an inline member in the original: it makes armcc load the constant args before the handle.
extern "C" int FUN_0035ef44(void* handle, int mode, int flags);
struct Link3c881c { int p0; void* handle; void Close(int mode, int flags) { FUN_0035ef44(handle, mode, flags); } };
struct Pair3c881c { char p0[0x14]; Link3c881c* at14; Link3c881c* at18; };
extern "C" int FUN_003c881c(Pair3c881c* self)
{
    self->at14->Close(4, 0);
    self->at18->Close(4, 0);
    return 1;
}


// --- 0x4f2c20: test bit `bit` in the flag-word array at +0x3254 of the flag block of the root object DAT_006fcdf4
extern "C" int FUN_004f2c20(unsigned int bit)
{
    unsigned int* words = (unsigned int*)(DAT_006fcdf4->flags->bytes + 0x3254);
    unsigned int index = bit >> 5;
    unsigned int shift = bit & 31;
    return (words[index] & (1u << shift)) != 0;
}


// --- 0x4f3288: test bit `bit` in the flag-word array at +0x3268 of the flag block of the root object DAT_006fcdf4
extern "C" int FUN_004f3288(unsigned int bit)
{
    unsigned int* words = (unsigned int*)(DAT_006fcdf4->flags->bytes + 0x3268);
    unsigned int index = bit >> 5;
    unsigned int shift = bit & 31;
    return (words[index] & (1u << shift)) != 0;
}


// --- 0x46cd14: test bit `bit` in the flag-word array at +0x4980 of the root object
extern "C" int FUN_0046cd14(RootObject* root, unsigned int bit)
{
    unsigned int index = bit >> 5;
    unsigned int shift = bit & 31;
    return (root->words4980[index] & (1u << shift)) != 0;
}


// --- 0x39072c: destructor-like reset: store vtable DAT_006d92a0; if a handle is set, release it with the global at DAT_006fef00 and clear +8
extern char DAT_006d92a0[];
extern void* DAT_006fef00;
struct Obj39072c { void* vtable; void* handle; int x8; };
extern "C" void FUN_0010cb48(void* owner, void* handle);
extern "C" Obj39072c* FUN_0039072c(Obj39072c* self)
{
    void* handle = self->handle;
    self->vtable = DAT_006d92a0;
    if (handle != 0) {
        FUN_0010cb48(DAT_006fef00, handle);
        self->x8 = 0;
    }
    return self;
}


// --- 0x3b4788: find the entry for self->id (+0x28) in the table DAT_0077271c; if found set its byte at +0x15d
extern char DAT_0077271c[];
struct Entry3b4788 { char p0[0x15d]; unsigned char flag; };
struct Obj3b4788 { char p0[0x28]; int id; };
extern "C" Entry3b4788* FUN_0055ece4(void* table, int id);
extern "C" void FUN_003b4788(Obj3b4788* self, unsigned char flag)
{
    char* table = DAT_0077271c;
    Entry3b4788* entry = FUN_0055ece4(table, self->id);
    if (entry != 0) {
        entry->flag = flag;
    }
}


// --- 0x3b751c: if the byte at +0xe00 is set, store mode 1 (flag set) or 2 (flag clear) at DAT_006fe130+1
struct Mode3b751c { char p0; unsigned char mode; };
extern Mode3b751c DAT_006fe130;
struct Obj3b751c { char p0[0xe00]; unsigned char enabled; };
extern "C" void FUN_003b751c(Obj3b751c* self, int flag)
{
    if (self->enabled != 0) {
        Mode3b751c* mode = &DAT_006fe130;
        if (flag != 0) mode->mode = 1; else mode->mode = 2;
    }
}
