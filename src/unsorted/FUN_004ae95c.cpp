// 0x4AE95C: unsigned char flag of the slot with this id; 0 if none.
struct TimelineSlot_4ae95c {
    char unknown_00[0x20];
    unsigned char flag;
    char unknown_21[0x27];
};

struct BattleSimTimeline_4ae95c {
    TimelineSlot_4ae95c slots[10];
};

extern "C" BattleSimTimeline_4ae95c* DAT_006fbf94;

extern "C" int FUN_004adc3c(BattleSimTimeline_4ae95c* timeline, int id);

extern "C" unsigned char FUN_004ae95c(int id) {
    if (DAT_006fbf94 == 0) {
        return 0;
    }
    int index = FUN_004adc3c(DAT_006fbf94, id);
    if (index < 0) {
        return 0;
    }
    return DAT_006fbf94->slots[index].flag;
}
