// 0x3D8D9C: if the flag byte at +0x1ED1 of the object behind DAT_006fdfd4 is
// set, pass the +0x10 word of FUN_0016c440()'s result to FUN_00113e84, then
// tail-call FUN_00139980 on the member at +0x152C of the same object.
// Retail reads the flag as (+0x1E00) + 0xD1; a plain field gives
// 0x1000 + 0xED1, so +0x1E00 is a sub-object and the flag its +0xD1 field.
// 0x1400 + 0x12C is only an immediate split (a plain field gives it).
struct Sub_3d8d9c_1e00 {
    unsigned char unknown_00[0xd1];
    unsigned char flag_d1;                   // +0xD1 (object +0x1ED1)
};
struct Object_3d8d9c {
    char unknown_0000[0x152c];
    char member_152c;                        // +0x152C, passed by address
    char unknown_152d[0x1e00 - 0x152d];
    Sub_3d8d9c_1e00 sub_1e00;                // +0x1E00
};
struct Holder_6fdfd4 {
    int unknown_00;
    Object_3d8d9c* object;                   // +0x4
};
struct Result_16c440 {
    unsigned char unknown_00[0x10];
    int value;                               // +0x10
};
extern "C" Holder_6fdfd4 DAT_006fdfd4;
extern "C" Result_16c440* FUN_0016c440();
extern "C" void FUN_00113e84(int value);
extern "C" void FUN_00139980(char* member);
extern "C" void FUN_003d8d9c() {
    Sub_3d8d9c_1e00& sub = DAT_006fdfd4.object->sub_1e00;
    if (sub.flag_d1 == 0) return;
    FUN_00113e84(FUN_0016c440()->value);
    FUN_00139980(&DAT_006fdfd4.object->member_152c);
}
