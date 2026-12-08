// 0x5138F8: if (obj->byte_00 & 0x10) call(obj->field_108, obj->field_100);
// then if (obj->field_dc != 0) tail-call call(obj->field_108, obj->field_dc).
struct Obj_5138f8 {
    unsigned char byte_00;
    char pad_01[0xDB];
    int field_dc;
    char pad_e0[0x20];
    int field_100;
    char pad_104[4];
    int field_108;
};

extern "C" void FUN_001570d0(int a, int b);

extern "C" void FUN_005138f8(Obj_5138f8* obj) {
    if (obj->byte_00 & 0x10) {
        FUN_001570d0(obj->field_108, obj->field_100);
    }
    if (obj->field_dc == 0) {
        return;
    }
    return FUN_001570d0(obj->field_108, obj->field_dc);
}
