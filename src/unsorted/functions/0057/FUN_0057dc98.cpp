// 0x57DC98: selects a short* from the table at DAT_0071ff90 by index, skips
// one short if the first value is 0x2e, then tail-calls FUN_0057d99c with 4.
extern "C" void FUN_0057d99c(int param_1, int param_2, unsigned short* psVar5);
extern "C" unsigned short* DAT_0071ff90[];

extern "C" void FUN_0057dc98(int param_1, int param_2) {
    unsigned short* psVar5 = DAT_0071ff90[param_2];
    if (*psVar5 == 0x2e) {
        psVar5++;
    }
    FUN_0057d99c(param_1, 4, psVar5);
}
