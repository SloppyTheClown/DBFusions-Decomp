// 0x4C39C0: scales a float by the object's field, then by 0.5f if the
// object reports a nonzero result for the second call.
struct Inner_476ec4 { char unknown_00[0x1d0]; float field_1d0; };
struct Obj_476ec4 { char unknown_0000[0x25f0]; Inner_476ec4* field_25f0; };

extern "C" float FUN_00476ec4(Obj_476ec4* obj);
extern "C" int FUN_00592e1c(Obj_476ec4* obj, int param);

extern "C" float FUN_004c39c0(Obj_476ec4* obj, float value) {
    float result = FUN_00476ec4(obj) * value;
    if (FUN_00592e1c(obj, 1) != 0) {
        result *= 0.5f;
    }
    return result;
}
