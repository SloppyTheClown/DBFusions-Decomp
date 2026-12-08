// 0x4CA5F0: a float in the sub-object at +0x10C4 of the object behind
// DAT_006fbeec, truncated to int and multiplied by the argument. The retail
// code adds 0x10C4 first, then uses +0x94, so +0x10C4 is taken as a
// sub-object. Names are placeholders.

struct Sub_4ca5f0 {
    unsigned char unknown00[0x94];
    float factor94;     // sub +0x94 (object +0x1158)
};

struct Obj_4ca5f0 {
    unsigned char unknown0000[0x10c4];
    Sub_4ca5f0 sub;     // +0x10C4
};

extern "C" Obj_4ca5f0* DAT_006fbeec;

extern "C" int FUN_004ca5f0(int count) {
    Sub_4ca5f0& sub = DAT_006fbeec->sub;
    return (int)sub.factor94 * count;
}
