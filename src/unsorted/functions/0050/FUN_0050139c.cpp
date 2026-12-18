// Same code as FUN_005013cc (src/unsorted/functions/0050/FUN_005013cc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x50139C: calls FUN_0055ece4 with the global DAT_0077271c and param_1;
// if it returns non-zero, tail-calls FUN_00568564 with the result and param_2.

extern "C" int DAT_0077271c;

extern "C" int FUN_0055ece4(int* p, int x);
extern "C" void FUN_00568564(int a, int b);

extern "C" void FUN_0050139c(int param_1, int param_2) {
    int result = FUN_0055ece4(&DAT_0077271c, param_1);
    if (result == 0) {
        return;
    }
    FUN_00568564(result, param_2);
}
