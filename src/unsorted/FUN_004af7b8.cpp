struct BattleSimTimeline_4af7b8;

extern "C" BattleSimTimeline_4af7b8* DAT_006fbf94;
extern "C" int FUN_004adc3c(BattleSimTimeline_4af7b8* timeline, int id);
extern "C" void FUN_004afadc(BattleSimTimeline_4af7b8* timeline, int index, int param1, int param2);

extern "C" void FUN_004af7b8(int param1, int param2) {
    if (DAT_006fbf94 == 0) {
        return;
    }
    int index = FUN_004adc3c(DAT_006fbf94, param1);
    if (index < 0) {
        return;
    }
    FUN_004afadc(DAT_006fbf94, index, param1, param2);
}
