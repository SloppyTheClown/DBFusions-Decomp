// 0x5013CC: calls FUN_0055ece4 with the global DAT_0077271c and param_1;
// if it returns non-zero, tail-calls FUN_00568638 with the result and param_2.

extern "C" int DAT_0077271c;

extern "C" int FUN_0055ece4(int* p, int x);
extern "C" void FUN_00568638(int a, int b);

extern "C" void FUN_005013cc(int param_1, int param_2) {
    int result = FUN_0055ece4(&DAT_0077271c, param_1);
    if (result == 0) {
        return;
    }
    FUN_00568638(result, param_2);
}
