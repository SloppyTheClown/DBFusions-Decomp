// Game functions matched by hand (batch c15j, gs list 51, 2026-12-13, armcc 5.04).
// List 51 hand matches (armcc 5.04).
typedef unsigned int u32;

extern "C" char* _ZN13Derived3F4B94C2Eiib(void* self, int hash, int arg, bool flag);
extern "C" char* _ZN9Obj3B1598C1Ei(void* p, int arg);
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* a, void* (*ctor)(void*), unsigned int size, unsigned int n);

// 0x6c-byte entry; its constructor is FUN_001fecd4, its owner setter is
// the linker-inlined SetOwner3e9ba8 (str r1,[r0]).
struct Entry3e9ba8 { int owner; char p4[0x68]; };
extern "C" void SetOwner3e9ba8(Entry3e9ba8* e, int owner);
extern "C" void* FUN_001fecd4(void* p);

extern "C" void* DAT_006db764[]; // vtable of the derived class built by 0x3DC5DC
extern "C" int FUN_00422ef0();

// Layout from the stores in 0x3DC5DC: Obj3B1598 member at +0x8c, five
// Entry3e9ba8 at +0x6d0 (= +0x8c + 0x644), two ints after the array.
struct Obj3dc5dc {
    char p0[0x88];
    int x88;
    char p8c[0x644];
    Entry3e9ba8 entries[5];
    int x8ec;
    int x8f0;
};

// --- 0x3dc5dc: constructor - Derived3F4B94 base with class hash, member Obj3B1598, 5 owned entries
extern "C" Obj3dc5dc* FUN_003dc5dc(void* self, int arg)
{
    // 0xadd2d7a7: class-name hash passed to the Derived3F4B94 base constructor
    char* obj = _ZN13Derived3F4B94C2Eiib(self, (int)0xadd2d7a7, arg, false);
    *(void**)obj = DAT_006db764;
    *(int*)(obj + 0x88) = FUN_00422ef0();
    char* member = _ZN9Obj3B1598C1Ei(obj + 0x8c, arg);
    char* entries = (char*)__aeabi_vec_ctor_nocookie_nodtor(member + 0x644, FUN_001fecd4, sizeof(Entry3e9ba8), 5);
    // 0x21c / 0x220: the two ints after the 5 * 0x6c entry array (x8ec, x8f0)
    *(int*)(entries + 0x21c) = 0;
    *(int*)(entries + 0x220) = 0;
    Obj3dc5dc* self_obj = (Obj3dc5dc*)(entries - 0x6d0);
    u32 i = 0;
    while (i < 5) {
        SetOwner3e9ba8(&self_obj->entries[i], arg);
        i++;
    }
    return self_obj;
}
