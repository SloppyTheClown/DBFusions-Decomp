extern "C" void FUN_00559480(int a, int b);
extern "C" int DAT_006fe524[];

extern "C" void FUN_00408168(int index, int value) {
    FUN_00559480(value, DAT_006fe524[index]);
    DAT_006fe524[index] = 0;
}
