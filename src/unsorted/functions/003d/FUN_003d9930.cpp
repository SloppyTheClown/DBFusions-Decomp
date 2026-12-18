// 0x3D9930: an inlined C++ constructor (scheme of 0x3DCBDC). Base
// constructor 0x3F4B94 (type hash 0x8D968EC1), vtable 0x6DB578, +0x88 = the
// argument, the member at +0x8C built by 0x3AC638, the one at +0x98 by
// 0x3B9A5C (then its byte +0xC cleared). ARM C++ constructors return `this`;
// retail reaches each next member, and the object, from the previous result.
struct Member88_3d9930 {
    int value_0;
};
struct Member8c_3d9930 {
    char unknown_0[0xc];
};
struct Member98_3d9930 {
    char unknown_0[0xc];
    unsigned char flag_c;
};
struct Object_3d9930 {
    void* vtable;
    char base_rest_04[0x84];
    Member88_3d9930 member_88;
};
extern "C" Object_3d9930* FUN_003f4b94(int owner, int type_hash, int arg, int zero);
extern "C" Member8c_3d9930* FUN_003ac638(Member8c_3d9930* self);
extern "C" Member98_3d9930* FUN_003b9a5c(Member98_3d9930* self);
extern "C" int DAT_006db578;

static inline Member88_3d9930* construct_member_88(Member88_3d9930* member, int arg) {
    member->value_0 = arg;
    return member;
}

extern "C" Object_3d9930* FUN_003d9930(int owner, int arg) {
    Object_3d9930* object = FUN_003f4b94(owner, 0x8d968ec1, arg, 0);
    object->vtable = &DAT_006db578;
    Member88_3d9930* member_88 = construct_member_88(&object->member_88, arg);
    Member8c_3d9930* member_8c = FUN_003ac638((Member8c_3d9930*)(member_88 + 1));  // lint-ok: member after member_88
    Member98_3d9930* member_98 = FUN_003b9a5c((Member98_3d9930*)(member_8c + 1));  // lint-ok: member after member_8c
    member_98->flag_c = 0;
    return (Object_3d9930*)((char*)member_98 - 0x98);  // lint-ok: containing object of member_98 (offset 0x98)
}
