struct Inner_476ec4 { char unknown_00[0x1d0]; float field_1d0; };
struct Obj_476ec4 { char unknown_0000[0x25f0]; Inner_476ec4* field_25f0; };

extern "C" float FUN_00476ec4(Obj_476ec4* obj) {
    return obj->field_25f0->field_1d0;
}
