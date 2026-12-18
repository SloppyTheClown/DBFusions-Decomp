struct Member136d00 {
    int unknown_0;
    int unknown_4;
};

struct Owner136d00 {
    unsigned char unknown_0000[0x256C];
    Member136d00 member;  // +0x256C
};

extern "C" Member136d00* FUN_00136d00(Owner136d00* owner);

extern "C" int FUN_004c574c(Owner136d00* owner, int param_2, int param_3, int param_4, int param_5) {
    if ((param_4 == 0 || param_4 != 1 || param_2 != 0) && param_3 == 0) {
        if (param_5 < 0) {
            Member136d00* member = FUN_00136d00(owner);
            return member->unknown_4;
        }
    } else {
        param_5 = 0;
    }
    return param_5;
}
