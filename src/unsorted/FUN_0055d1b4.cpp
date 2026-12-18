// 0x55D1B4: checks a byte flag at +0x169 of the object; if set, tail-calls
// FUN_001570d0 with the two words at +0x148 and +0x14c.
struct Obj_55d1b4 {
    int pad0[0x148 / 4];
    int field_148;
    int field_14c;
    char pad1[0x169 - 0x150];
    unsigned char flag;
};

extern "C" void FUN_0056a008(Obj_55d1b4* obj);
extern "C" void FUN_001570d0(int a, int b);

extern "C" void FUN_0055d1b4(Obj_55d1b4* obj) {
    FUN_0056a008(obj);
    if (obj->flag == 0) return;
    FUN_001570d0(obj->field_148, obj->field_14c);
}
