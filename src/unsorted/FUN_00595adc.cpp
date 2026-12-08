// 0x595ADC: compares the int at +0x00 with the int at +0x188 (0x188 = 0x62 * 4),
// returning 1 if the first is unsigned-less-than the second, else 0.
struct Obj_00595adc {
    int field_00;
    int pad_04[97];
    int field_188;
};

extern "C" bool FUN_00595adc(Obj_00595adc* obj) {
    return (unsigned int)obj->field_00 < (unsigned int)obj->field_188;
}
