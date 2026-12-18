struct Dst_4f2528 {
    char pad[0xa2c];
    int field_a2c;
    int field_a30;
};

struct Src_4f2528 {
    int field_0;
    int field_4;
};

extern "C" void FUN_004f2528(Dst_4f2528* dst, const Src_4f2528* src) {
    dst->field_a2c = src->field_0;
    dst->field_a30 = src->field_4;
}
