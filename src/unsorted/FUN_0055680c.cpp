// 0x55680C: index into the 0x3C-byte records at DAT_0079e8f4 and return the int at +4.
struct Record_55680c {
    int unknown_00;
    int value;
    int unknown_08[13];
};

extern "C" Record_55680c DAT_0079e8f4[];

extern "C" int FUN_0055680c(int param_1) {
    return DAT_0079e8f4[param_1].value;
}
