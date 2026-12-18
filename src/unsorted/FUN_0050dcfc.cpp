// 0x50dcfc: if FUN_00139dcc() returns nonzero, look up a table entry by the
// byte at +0x4d, scale it by the second argument, pass it (with the value at
// +0x8d8 and the third argument) to FUN_00137e38, then clear DAT_006fee30.

struct Obj_50dcfc {
    char pad_00[0x4d];
    unsigned char field_4d;
    char pad_4e[0x88a];
    int field_8d8;
};

extern "C" int DAT_005e5b74[];
extern "C" int DAT_006fee30;

extern "C" int FUN_00139dcc(Obj_50dcfc* obj);
extern "C" void FUN_00137e38(int a, int b, int c);

extern "C" void FUN_0050dcfc(Obj_50dcfc* obj, int param_2, int param_3) {
    if (FUN_00139dcc(obj) != 0) {
        int tableVal = DAT_005e5b74[obj->field_4d];
        FUN_00137e38(obj->field_8d8, tableVal * param_2, param_3);
        DAT_006fee30 = 0;
    }
}
