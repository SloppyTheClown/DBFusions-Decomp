struct Obj_505564 {
    int pad_00[2];
    unsigned int field_08;
    int field_0c;
};

extern "C" int FUN_00505564(Obj_505564* obj, int param_2) {
    if (obj->field_08 <= (unsigned int)param_2) {
        return 0;
    }
    return obj->field_0c + (param_2 * 0xb1 << 2);
}
