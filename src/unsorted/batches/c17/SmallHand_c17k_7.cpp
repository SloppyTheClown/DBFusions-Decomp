// Game functions matched by hand (batch c17m, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
struct Set40f { u8 unk0[0x2c4]; };
struct Source40f {
    u8 unk0[0x38];
    u32 tail;           // 0x38: which tail part is left out
    u8 unk3c[0x30];
    u8 unk6c[0x34];
    int unka0;
    u8 unka4[0x23a];
    s8 enabled;         // 0x2DE
};
struct Obj40f {
    u8 unk0[5];
    s8 unk5;
    s8 enabled;         // 0x6
    u8 skipped;         // 0x7
    Set40f set;         // 0x8
    u8 unk2cc[4];
};
struct Guards40f { int previous; u8 guard; u8 unk5[3]; };
extern "C" int FUN_00128c5c(const char *text);
extern "C" void FUN_00516f54(Set40f *set, int hash);
extern "C" void FUN_00516f6c(Set40f *set, int width, int height, int unk);
extern "C" void FUN_00516f7c(Set40f *set, int hash);
extern "C" void FUN_00516f94(Set40f *set, int hash);
extern "C" void FUN_00516fac(Set40f *set, int value);
extern "C" void FUN_00516fc4(Set40f *set, int hash);
extern "C" int FUN_00111e04(int value);
extern "C" void FUN_0052d4b8(void *obj, int unk, Set40f *set, int, int, int arg, int);
extern "C" void FUN_00534f7c(void *obj, const void *source, int, int, int, int);
extern "C" void StoreWord_00(Set40f *set, int value);
extern "C" void StoreWord_04(Set40f *set, int value);
extern "C" void StoreWord_08(Set40f *set, int value);
extern "C" void StoreWord_0c(Set40f *set, int value);
extern "C" void StoreWord_10(Set40f *set, int value);
extern "C" void StoreWord_14(Set40f *set, int value);
extern "C" void StoreByte_2c0(Set40f *set, int value);
extern Guards40f DAT_006fc140;
extern int DAT_006fc144;
extern int DAT_00741cc0[3];
extern "C" int __cxa_guard_acquire(int *guard);
extern "C" void __cxa_guard_release(int *guard);
static inline int HashAfterNop(const char *text) { __nop(); return FUN_00128c5c(text); }
static inline int AfterNop(int value) { __nop(); return value; }

// --- 0x40F1E0: builds the rim-light material set of a character (hand and tail parts) and applies it
extern "C" void FUN_0040f1e0(Obj40f *obj, int unused, const Source40f *source, int arg_) {
    obj->enabled = source->enabled;
    if (!obj->enabled) {
        obj->skipped = 1;
        return;
    }
    StoreWord_00(&obj->set, 0x60000);
    StoreWord_04(&obj->set, 0x40000);
    StoreWord_08(&obj->set, FUN_00128c5c("CellRimBlendByTexAlpha"));
    StoreWord_0c(&obj->set, 3);
    StoreWord_10(&obj->set, FUN_00128c5c("char_MAIN_ctr"));
    StoreWord_14(&obj->set, FUN_00128c5c("char_RIM_ctr"));
    FUN_00516f7c(&obj->set, FUN_00128c5c("CellRimBlendByTexAlpha"));
    FUN_00516f54(&obj->set, FUN_00128c5c("faceA"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objRHand_A"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objRHand_B"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objRHand_C"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objRHand_D"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objRHand_E"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objRHand_F"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objRHand_G"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objLHand_A"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objLHand_B"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objLHand_C"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objLHand_D"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objLHand_E"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objLHand_F"));
    FUN_00516f54(&obj->set, FUN_00128c5c("objLHand_G"));
    int arg = arg_;
    if (!(DAT_006fc140.guard & 1) && __cxa_guard_acquire(&DAT_006fc144)) {
        DAT_00741cc0[0] = FUN_00128c5c("leg_tailA");
        DAT_00741cc0[1] = FUN_00128c5c("waist_tailA");
        DAT_00741cc0[2] = FUN_00128c5c("body_tailA");
        __cxa_guard_release(&DAT_006fc144);
    }
    for (u32 i = 0; i < 3; i++) {
        switch (source->tail) {
        case 0: break;
        case 1: if (i == 0) continue; break;
        case 2: if (i == 1) continue; break;
        case 3: if (i == 2) continue; break;
        case 4: continue;
        }
        FUN_00516f94(&obj->set, DAT_00741cc0[i]);
    }
    FUN_00516fac(&obj->set, source->unka0);
    FUN_00516fc4(&obj->set, HashAfterNop("char_MAIN_ctr"));
    FUN_00516fc4(&obj->set, HashAfterNop("char_RIM_ctr"));
    FUN_00516f6c(&obj->set, 0x200, 0x200, 0xb);
    StoreByte_2c0(&obj->set, obj->unk5);
    FUN_0052d4b8(obj->unk2cc, 6, &obj->set, 0, 0, arg, FUN_00111e04(AfterNop(0)));
    FUN_00534f7c(obj->unk2cc, source->unk6c, 6, 0, 0, 0);
    obj->skipped = 0;
}
struct Member401 { u8 unk0[0x310]; int unk310; u8 unk314; u8 unk315[3]; };
struct Triple401 { int a, b, c; Triple401(int x, int y, int z) : a(x), b(y), c(z) {} };
struct Obj401 {
    void *vtable;
    u8 unk4[0x84];
    Member401 member;           // 0x88
    int unk3a0;
    u8 unk3a4;
    u8 unk3a5[3];
    Triple401 triple;           // 0x3A8
    float x, y, z;              // 0x3B4
    int id;                     // 0x3C0
    int unk3c4[16];
    int unk404;
    int unk408[45];
    u8 unk4bc;
    u8 unk4bd[3];
    u8 unk4c0[0x41d4];
    u8 elements[0x4b0][0xb0];   // 0x4694
    int unk37f94;
    int unk37f98[16];
    u8 unk37fd8[0x40];
    u8 unk38018, unk38019, unk3801a, unk3801b, unk3801c, unk3801d, unk3801e, unk3801f, unk38020, unk38021;
};
extern "C" char *_ZN13Derived3F4B94C2Eiib(void *self, int hash, int arg, bool flag);
extern "C" char *_ZN12Member387270C1Ei(void *self, int arg);
extern "C" int FUN_00422ef0();
extern "C" void *FUN_0040187c(void *element);
extern void *DAT_006dc5b0[];
extern "C" void __aeabi_memclr4(void *dst, u32 size);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(void *array, void *(*ctor)(void *), u32 size, u32 count);
template <class T> static inline const T &Step(const T &value) { return value; }
#define ZERO4(array, i) obj->array[i] = 0; obj->array[i + 1] = 0; obj->array[i + 2] = 0; obj->array[i + 3] = 0
#define ZERO16(array, i) ZERO4(array, i); ZERO4(array, i + 4); ZERO4(array, i + 8); ZERO4(array, i + 12)
#define ZERO_FAR(i) *(int *)((char *)Step((char *)obj + 0x37c00) + 0x398 + 4 * (i)) = 0

// --- 0x401E10: constructor of a large object: 1200 elements of 0xB0 bytes at 0x4694, then clears its tables
extern "C" Obj401 *FUN_00401e10(void *self, int arg) {
    char *base = _ZN13Derived3F4B94C2Eiib(self, 0x56db2348, arg, 0);
    ((Obj401 *)base)->vtable = DAT_006dc5b0;
    Member401 *member = (Member401 *)_ZN12Member387270C1Ei(base + 0x88, arg);
    char *start = (char *)member;
    start -= 0x88;
    Obj401 *obj = (Obj401 *)start;
    member->unk310 = 0;
    __schedule_barrier();
    member->unk314 = 0;
    int *triple = (int *)&obj->triple;
    triple[-2] = 0;             // unk3a0
    *(u8 *)(triple - 1) = 0;    // unk3a4
    Triple401 initial(2, 4, 1);
    *(Triple401 *)triple = initial;
    obj->id = FUN_00422ef0();
    obj = (Obj401 *)((char *)__aeabi_vec_ctor_nocookie_nodtor(&Step((char *)obj + 0x4400)[0x294], FUN_0040187c, 0xb0, 0x4b0) - 0x4694);
    obj->unk3801a = 0; obj->unk3801b = 0; obj->unk3801c = 0; obj->unk3801d = 0;
    obj->unk3801e = 0; obj->unk3801f = 0; obj->unk38020 = 0; obj->unk38021 = 0;
    ZERO16(unk3c4, 0);
    ZERO16(unk408, 0); ZERO16(unk408, 16); ZERO4(unk408, 32); ZERO4(unk408, 36); ZERO4(unk408, 40);
    obj->unk408[44] = 0;
    ZERO_FAR(0); ZERO_FAR(1); ZERO_FAR(2); ZERO_FAR(3); ZERO_FAR(4); ZERO_FAR(5); ZERO_FAR(6); ZERO_FAR(7);
    ZERO_FAR(8); ZERO_FAR(9); ZERO_FAR(10); ZERO_FAR(11); ZERO_FAR(12); ZERO_FAR(13); ZERO_FAR(14); ZERO_FAR(15);
    __aeabi_memclr4(obj->unk4c0, 0x37ad4);
    obj->x = 0; obj->y = 0; obj->z = 0;
    obj->unk404 = 0;
    obj->unk37f94 = -1;
    obj->unk37f98[0] = -1;
    obj->unk4bc = 0;
    obj->unk38019 = 0;
    obj->unk38018 = 0;
    return obj;
}
