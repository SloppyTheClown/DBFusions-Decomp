// 0x4B5F34: initializes a 0xD0-byte object: zeroes floats/ints at 0x9C-0xC5,
// calls FUN_0055c7dc at +0x20 and +0x54, FUN_0055bcfc at +0x84, then stores
// 0xFFFFFFFF at +0xC8 and 0 at +0xCC.

struct Struct_0055c7dc {
    char unknown_00[0x24];
    float field_24;
    float field_28;
};

struct S_55bcfc {
    float f0;
    int pad0;
    int pad1;
    float f1;
    float f2;
};

struct Struct_004b5f34 {
    char pad_00[0x20];
    Struct_0055c7dc sub_20;
    char pad_4c[0x04];
    unsigned char field_50;
    char pad_51[0x03];
    Struct_0055c7dc sub_54;
    char pad_80[0x04];
    S_55bcfc sub_84;
    char pad_98[0x04];
    float field_9c;
    int field_a0;
    int field_a4;
    float field_a8;
    float field_ac;
    float field_b0;
    float field_b4;
    float field_b8;
    float field_bc;
    int field_c0;
    unsigned char field_c4;
    unsigned char field_c5;
    char pad_c6[0x02];
    int field_c8;
    int field_cc;
};

extern "C" void FUN_0055c7dc(Struct_0055c7dc* obj);
extern "C" void FUN_0055bcfc(S_55bcfc* p);

extern "C" void FUN_004b5f34(Struct_004b5f34* obj) {
    obj->field_9c = 0.0f;
    obj->field_a0 = 0;
    obj->field_a4 = 0;
    obj->field_b0 = 0.0f;
    obj->field_ac = 0.0f;
    obj->field_a8 = 0.0f;
    obj->field_bc = 0.0f;
    obj->field_b8 = 0.0f;
    obj->field_b4 = 0.0f;
    obj->field_c4 = 0;
    obj->field_c0 = 0;
    obj->field_c5 = 0;
    FUN_0055c7dc(&obj->sub_20);
    obj->field_50 = 0;
    FUN_0055c7dc(&obj->sub_54);
    FUN_0055bcfc(&obj->sub_84);
    obj->field_c8 = -1;
    obj->field_cc = 0;
}
