// 0x5516D8: gate check — if the guard at 0x539B90 passes, return 1 unless the
// object's +0x218 field is non-null and the call at 0x1258E0 fails.
struct Obj_5516d8 {
    int unknown_00[134];  // 0x00..0x217
    int field_218;        // +0x218
};

extern "C" int FUN_00539b90(Obj_5516d8* obj, int param_2, int param_3);
extern "C" int FUN_001258e0(int a, int b, int c);

extern "C" int FUN_005516d8(Obj_5516d8* obj, int param_2, int param_3) {
    int r = FUN_00539b90(obj, param_2, param_3);
    if (r == 0) return 0;
    if (obj->field_218 == 0) return 1;
    int r2 = FUN_001258e0(obj->field_218, param_2, param_3);
    if (r2 == 0) return 0;
    return 1;
}
