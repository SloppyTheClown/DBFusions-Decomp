// 0x4F7E58: if the int at +0x4 of the object held by DAT_006fdbfc (+0x4) is
// zero, store param there and tail-call FUN_00559f14(param, &DAT_007508dc, 0).

struct Obj_4f7e58 {
    int unknown_00;
    int value;
};

struct Outer_4f7e58 {
    int unknown_00;
    Obj_4f7e58* inner;
};

extern "C" Outer_4f7e58 DAT_006fdbfc;
extern "C" int DAT_007508dc;

extern "C" void FUN_00559f14(int param, void* data, int zero);

extern "C" void FUN_004f7e58(int param) {
    Obj_4f7e58* obj = DAT_006fdbfc.inner;
    if (obj->value != 0) return;
    obj->value = param;
    FUN_00559f14(param, &DAT_007508dc, 0);
}
