// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Record {
    u32 words[3];
};
struct Save {
    char unknown_0000[0x339c];
    int current;
    int Current() const {
        const u32& offset = 0x339c;
        return *(int*)(offset + (u32)this);
    }
};
struct Game {
    char unknown_0000[0x4988];
    Save* save;
};
static inline Record* RecordOf(Save* save, int who) {
    return (Record*)((char*)save + who * 12);
}
static inline u32 WordOffset(u32 index, const int first) {
    return first + index * 4;
}
static inline u32& WordAt(Record* record, u32 offset) {
    return *(u32*)((char*)record + offset);
}
static inline int TestFlag(Save* save, u32 id, int who) {
    u32 index = id >> 5;
    u32 bit = id & 31;
    if (who == -1) who = save->Current();
    u32 offset = WordOffset(index, 0x1410);
    u32 one = 1;
    u32 word = WordAt(RecordOf(save, who), offset);
    return (word & (one << bit)) != 0;
}

// --- 0x46BE70: returns whether a flag bit of a character's first flag set is on (who -1 = the current character)
extern "C" int FUN_0046be70(Game* game, u32 id, int who) {
    return TestFlag(game->save, id, who);
}
