// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
struct Heap;
void *operator new(unsigned, Heap *);
extern int DAT_006fef00, DAT_006fbd64, DAT_006fced8;
extern "C" int FUN_00501e54(int);
extern "C" int FUN_00124574(int, const char *, int, int);
extern "C" int FUN_00422ef0();
extern "C" void FUN_00482634(char *, int);
extern "C" int FUN_0047fa80(void *, int);
extern "C" void FUN_0047f7c8(int, int, int, int);
extern "C" int FUN_004918fc(int);
extern "C" void FUN_00454eb0(int, int);
#define W(x) *(int *)(x)
static inline void Files_(char *o, int heap) {
    W(o + 0x1000 + 0x60) = FUN_00124574(DAT_006fef00, "battle/pac/attack_param.bin", 1, heap);
    W(o + 0x1000 + 0x64) = FUN_00124574(DAT_006fef00, "battle/pac/attack_blow_param.bin", 1, heap);
    W(o + 0x1000 + 0x68) = FUN_00124574(DAT_006fef00, "battle/pac/ex_skill_param.bin", 1, heap);
    W(o + 0x1000 + 0x74) = FUN_00124574(DAT_006fef00, "chara/param/fusion_chara_no_param.bin", 1, heap);
    W(o + 0x1000 + 0x6c) = FUN_00124574(DAT_006fef00, "chara/param/fusion_color_param.bin", 1, heap);
    W(o + 0x1000 + 0x70) = FUN_00124574(DAT_006fef00, "chara/param/fusion_condition.bin", 1, heap);
    W(o + 0x1000 + 0x78) = FUN_00124574(DAT_006fef00, "battle/pac/skill_param.bin", 1, heap);
    W(o + 0x1000 + 0x7c) = FUN_00124574(DAT_006fef00, "battle/marker/char_id01.jmdl", 1, heap);
    W(o + 0x1000 + 0x80) = FUN_00124574(DAT_006fef00, "battle/marker/char_id02.jmdl", 1, heap);
    W(o + 0x1000 + 0x84) = FUN_00124574(DAT_006fef00, "battle/marker/char_sel01.jmdl", 1, heap);
    W(o + 0x1000 + 0x88) = FUN_00124574(DAT_006fef00, "battle/marker/anim-merge.jmot", 1, heap);
    W(o + 0x1000 + 0x8c) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_distance01.jmdl", 1, heap);
    W(o + 0x1000 + 0x90) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_player01_rectangle.jmdl", 1, heap);
    W(o + 0x1000 + 0x94) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_player01_circle360.jmdl", 1, heap);
    W(o + 0x1000 + 0x98) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_player01_circle45.jmdl", 1, heap);
    W(o + 0x1000 + 0x9c) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_player01_circle60.jmdl", 1, heap);
    W(o + 0x1000 + 0xa0) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_player01_circle90.jmdl", 1, heap);
    W(o + 0x1000 + 0xa4) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_player01_circle180.jmdl", 1, heap);
    W(o + 0x1000 + 0xa8) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_enemy01_rectangle.jmdl", 1, heap);
    W(o + 0x1000 + 0xac) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_enemy01_circle360.jmdl", 1, heap);
    W(o + 0x1000 + 0xb0) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_enemy01_circle45.jmdl", 1, heap);
    W(o + 0x1000 + 0xb4) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_enemy01_circle60.jmdl", 1, heap);
    W(o + 0x1000 + 0xb8) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_enemy01_circle90.jmdl", 1, heap);
    W(o + 0x1000 + 0xbc) = FUN_00124574(DAT_006fef00, "battle/marker/finisher_range_enemy01_circle180.jmdl", 1, heap);
    W(o + 0x1000 + 0xc0) = FUN_00124574(DAT_006fef00, "battle/marker/char_line01.jmdl", 1, heap);
}

// --- 0x48391C: loads the battle parameter and marker files, then creates the 0x424c object that uses them
extern "C" void FUN_0048391c(char *o) {
    int heap = FUN_00501e54(W(o + 0x20));
    Files_(o, heap);
    W(o + 0x1000 + 0x3a0) = FUN_00422ef0();
    FUN_00482634(o, heap);
    W(o + 0x2e80) = FUN_0047fa80(operator new(0x424c, (Heap *)heap), heap);
    FUN_0047f7c8(W(o + 0x2e80), 0, 1, heap);
    FUN_00454eb0(DAT_006fced8, FUN_004918fc(DAT_006fbd64));
}
