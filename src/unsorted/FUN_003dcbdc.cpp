// 0x3DCBDC: an inlined C++ constructor. Base constructor 0x3F4B94 (type hash
// 0x52E65EB0), vtable 0x6DB7AC, then the members at +0x88 and +0x90 are
// constructed; the byte at +0x6E0 is cleared. ARM C++ constructors return
// `this`, and retail reuses each returned pointer: the member at +0x90 is
// reached from the +0x88 member's result, and the object from the +0x90
// member's result. Spelled as plain calls here (no C++ symbol rows yet).
struct Member90_3dcbdc {
    char unknown_000[0x650];
    unsigned char flag_650;  // object +0x6E0
};
struct Member88_3dcbdc {
    char unknown_0[8];
};
struct Object_3dcbdc {
    void* vtable;
    char base_rest_04[0x84];
    Member88_3dcbdc member_88;
    Member90_3dcbdc member_90;
};

extern "C" Object_3dcbdc* FUN_003f4b94(int owner, int type_hash, int arg, int zero);
extern "C" Member88_3dcbdc* FUN_003c5574(Member88_3dcbdc* self, void* vtable);
extern "C" Member90_3dcbdc* FUN_003e62f0(Member90_3dcbdc* self, int arg);
extern "C" int DAT_006db7ac;  // the vtable (data, typed int as in the model match)

extern "C" Object_3dcbdc* FUN_003dcbdc(int owner, int arg) {
    Object_3dcbdc* object = FUN_003f4b94(owner, 0x52e65eb0, arg, 0);
    void* vtable = &DAT_006db7ac;
    object->vtable = vtable;
    Member88_3dcbdc* member_88 = FUN_003c5574(&object->member_88, vtable);
    // the next member starts right after member_88 (constructor returned this)
    Member90_3dcbdc* member_90 = FUN_003e62f0((Member90_3dcbdc*)(member_88 + 1), arg);  // lint-ok: member after member_88
    member_90->flag_650 = 0;
    return (Object_3dcbdc*)((char*)member_90 - 0x90);  // lint-ok: containing object of member_90 (offset 0x90)
}
