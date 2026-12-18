extern "C" int FUN_0049b508();
extern "C" int FUN_0049b3d4(int arg0);
extern "C" void FUN_004afb78(int arg0, int arg1, int arg2);

extern "C" void FUN_00489b74() {
    int i = 0;
    int n = FUN_0049b508();
    if (n > 0) {
        do {
            int r = FUN_0049b3d4(i);
            if (r != 0) {
                FUN_004afb78(r, 0, 0);
            }
            i++;
            n = FUN_0049b508();
        } while (n > i);
    }
}
