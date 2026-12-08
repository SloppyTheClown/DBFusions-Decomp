// 0x403C88: after FUN_003f3494, unless the flag at +0x8c is set, count calls
// in +0x88; on the call where the old count equals DAT_006fed9c * 30, call
// FUN_003f2948(obj, 0x22, 2) and FUN_004f5bd0(FUN_004f562c(), 500).
// DAT_006fed9c is also FUN_002ffe6c's second argument elsewhere (0x4CA668,
// 0x4D3FF0); likely a frame-rate factor, unconfirmed.
struct Obj_403c88 {
    int unknown_00[34];  // 0x00..0x87
    int counter_88;
    unsigned char done_8c;
};

extern "C" void FUN_003f3494(Obj_403c88* obj);
extern "C" void FUN_003f2948(Obj_403c88* obj, int a, int b);
extern "C" int FUN_004f562c();
extern "C" void FUN_004f5bd0(int a, int b);
extern "C" int DAT_006fed9c;

extern "C" void FUN_00403c88(Obj_403c88* obj) {
    FUN_003f3494(obj);
    if (obj->done_8c != 0) return;
    int i = obj->counter_88;
    obj->counter_88 = i + 1;
    if (i != DAT_006fed9c * 30) return;
    FUN_003f2948(obj, 0x22, 2);
    int result = FUN_004f562c();
    FUN_004f5bd0(result, 0x1f4);
}
