// 0x541720: stores a pointer at +0x320, calls FUN_0050fc54 on the member at
// +0x1B8, sets +0x250 = (float at +0x38 of the stored object) * (float at
// +0x754), calls FUN_005402b4, then tail-calls FUN_00156350.
struct Source_541720 {
    char unknown_00[0x38];
    float scale;                             // +0x38
};
struct Obj_541720 {
    char unknown_000[0x1b8];
    char member_1b8;                         // +0x1B8, passed by address
    char unknown_1b9[0x250 - 0x1b9];
    float f250;                              // +0x250
    char unknown_254[0x320 - 0x254];
    Source_541720* source;                   // +0x320
    char unknown_324[0x754 - 0x324];
    float f754;                              // +0x754
};
extern "C" void FUN_0050fc54(char* member, Source_541720* source);
extern "C" void FUN_005402b4(Obj_541720* p);
extern "C" void FUN_00156350(Obj_541720* p);
extern "C" void FUN_00541720(Obj_541720* obj, Source_541720* source) {
    obj->source = source;
    FUN_0050fc54(&obj->member_1b8, source);
    float v = obj->source->scale * obj->f754;
    obj->f250 = v;
    FUN_005402b4(obj);
    FUN_00156350(obj);
}
