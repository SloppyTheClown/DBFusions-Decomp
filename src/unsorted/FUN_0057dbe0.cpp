// 0x57DBE0: clears bit 0x100 and bits 0x02-0x7F (bit 0 is kept), then ORs in param << 1.
struct FieldObj_57dbe0 {
    unsigned int unknown_00[10];  // 0x00..0x24
    unsigned int field_28;        // +0x28
};

extern "C" void FUN_0057dbe0(FieldObj_57dbe0* obj, int param) {
    unsigned int v = obj->field_28;
    v &= ~0x100u;
    v &= ~0xfeu;
    obj->field_28 = v | (param << 1);
}
