struct Record_005943d8 {
    float value;
};

struct Obj_005943d8 {
    char unknown_0000[0x3ec];
    int field_3ec;
    char unknown_3f0[0x1e8];
    Record_005943d8 records[1];  // count unknown
};

extern "C" float FUN_005943d8(Obj_005943d8* self) {
    int v = self->field_3ec;
    v += v * 64;
    v += v * 2;
    return self->records[v].value;
}
