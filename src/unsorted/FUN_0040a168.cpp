// 0x40A168: stores r1 and r2 to offsets 0x164 and 0x168 of the object in r0.
struct Obj_40a168 {
    int pad[89];      // 0x000..0x163
    int field_164;    // +0x164
    int field_168;    // +0x168
};

extern "C" void FUN_0040a168(Obj_40a168* obj, int value_164, int value_168) {
    obj->field_164 = value_164;
    obj->field_168 = value_168;
}
