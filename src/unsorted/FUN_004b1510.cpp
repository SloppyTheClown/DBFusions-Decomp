struct Global_4b1510 {
    int unknown_00;
    void* ptr;
};

struct Target_4b1510 {
    int unknown_00[3];
    int param_1;
    int param_2;
};

extern "C" Global_4b1510 DAT_006fbf84;

extern "C" void FUN_004b1510(int param_1, int param_2) {
    void* p = DAT_006fbf84.ptr;
    if (p != 0) {
        Target_4b1510* t = (Target_4b1510*)p;
        t->param_1 = param_1;
        t->param_2 = param_2;
    }
}
