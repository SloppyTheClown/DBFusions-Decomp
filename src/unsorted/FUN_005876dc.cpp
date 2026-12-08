// 0x5876DC: returns whether the int at +0x190 is not -1.
struct Obj_5876dc {
    int unknown_00[100];  // padding up to +0x190
    int value;            // +0x190
};

extern "C" bool FUN_005876dc(Obj_5876dc* obj) {
    return obj->value != -1;
}
