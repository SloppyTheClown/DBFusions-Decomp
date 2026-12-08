// battle\gimmick\BattleGimmickManager.cpp: the path is in these functions' literal
// pools and their names are the __FUNCTION__ strings they pass to the traced random
// draw (rodata 0x5E0C68, 0x5E0C79). The class name is taken from the file name; the
// binary does not confirm it.

struct RandomSource;

extern "C" RandomSource DAT_00743c40; // bss; the shared battle random source
// Traced unsigned draw: calls the generator 0x56B2C0 and counts the draw (like 0x5024E0).
extern "C" unsigned int FUN_005024a8(RandomSource* source, const char* file, const char* function, int line);

// One kind list: a counter that steps through 0..range-1, either in order or at random.
struct KindListData {
    unsigned int current; // +0x0
    unsigned int range;   // +0x4, 0 = list unused
    bool isRandom;        // +0x8, step picks a random entry instead of the next one
};

class BattleGimmickManager {
public:
    void InitKindListData(int index, unsigned int range, int mode);
    void StepKindListData(int index);

private:
    char unknown_00[0x64];
    KindListData kindLists[1]; // +0x64, 12 bytes each; the count is not known
};

// 0x4EA13C. mode 1: random start, random steps; mode 2: random start, steps in order.
// The #line directives restore the original line numbers passed as __LINE__.
void BattleGimmickManager::InitKindListData(int index, unsigned int range, int mode) {
    kindLists[index].range = range;
    if (range != 0) {
        if (mode == 1) {
            RandomSource* source = &DAT_00743c40;
#line 524 "Z:\\DOF\\program\\src\\battle\\gimmick\\BattleGimmickManager.cpp"
            kindLists[index].current = FUN_005024a8(source, __FILE__, __FUNCTION__, __LINE__) % range;
            kindLists[index].isRandom = true;
            return;
        } else if (mode == 2) {
            RandomSource* source = &DAT_00743c40;
#line 528 "Z:\\DOF\\program\\src\\battle\\gimmick\\BattleGimmickManager.cpp"
            kindLists[index].current = FUN_005024a8(source, __FILE__, __FUNCTION__, __LINE__) % range;
            kindLists[index].isRandom = false;
            return;
        }
    }
    kindLists[index].current = 0;
    kindLists[index].isRandom = false;
}

// 0x4EA2FC
void BattleGimmickManager::StepKindListData(int index) {
    if (kindLists[index].range == 0) {
        return;
    }
    if (kindLists[index].isRandom) {
        RandomSource* source = &DAT_00743c40;
#line 539 "Z:\\DOF\\program\\src\\battle\\gimmick\\BattleGimmickManager.cpp"
        kindLists[index].current = FUN_005024a8(source, __FILE__, __FUNCTION__, __LINE__) % kindLists[index].range;
    } else {
        kindLists[index].current = (kindLists[index].current + 1) % kindLists[index].range;
    }
}
