struct DAT_006fbf84_t {
    int unknown_00[7];
    int field_1c;
};

extern "C" DAT_006fbf84_t* DAT_006fbf84;

extern "C" int FUN_004bfa6c(void) {
    DAT_006fbf84_t* p = DAT_006fbf84;
    if (p != 0) {
        return p->field_1c;
    }
    return 0;
}
