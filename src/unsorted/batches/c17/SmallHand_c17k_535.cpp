// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Battle {
    char p0[0x24];
    void* sounds;
    char p28[0x134 - 0x28];
    int turn;
    void* queues[4];
    char p148[0x13d4 - 0x148];
    void* stage;
    void* Queue() const {
        return queues[turn];
    }
};
struct Totals {
    char p0[0x88];
    int first;
    int second;
};
extern Battle* DAT_006fbeec;
extern "C" void FUN_004ca65c(void* step);
extern "C" Totals* FUN_00593e40(Battle* battle);
extern "C" int FUN_004bc338(void* sounds, void* stage, void* queue, int first, int second);
extern "C" void FUN_00487850(Battle* battle, int event, void* callback, int on);
extern "C" void FUN_004850a4(Battle* battle, int kind);
extern "C" void FUN_0055a6a8();
extern "C" int LoadWord_8c(void* totals);
extern "C" int LoadWord_88(void* totals);
static inline int SecondTotal(Battle* battle) {
    return LoadWord_8c(FUN_00593e40(battle));
}
static inline int FirstTotal(Battle* battle) {
    return LoadWord_88(FUN_00593e40(battle));
}
static inline int PlayTotals(const int& second, const int& first, void* queue, void* stage, void* sounds) {
    return FUN_004bc338(sounds, stage, queue, first, second);
}
static inline void Post(Battle* const& battle, const int& event, int on, void* callback) {
    FUN_00487850(battle, event, callback, on);
}
static inline void NextTurn(Battle* const& battle) {
    Battle* now = battle;
    now->turn = (now->turn + 1) % 4;
    FUN_004850a4(now, 3);
}

// --- 0x4CF3F0: step of a battle event: plays the sound for the two totals of the battle, then posts the next event and passes the turn on to the next of four queues
extern "C" void FUN_004cf3f0(void* step) {
    FUN_004ca65c(step);
    Battle** const battleAddress = &DAT_006fbeec;
    Battle* const& battle = *battleAddress;
    const int& second = SecondTotal(battle);
    int first = FirstTotal(battle);
    if (PlayTotals(second, first, battle->Queue(), battle->stage, battle->sounds)) {
        Post(battle, 0x1e, 1, (void*)FUN_0055a6a8);
        NextTurn(battle);
    }
}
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
static inline u32 WordOffset(u32 index, const u32& first) {
    return first + index * 4;
}
static inline char* RecordOf(char* const& save, int who) {
    return (char*)((Record*)save + who);
}
static inline void SetFlag(Save* save, u32 id, int who) {
    const u32& index = id >> 5;
    const u32& bit = id & 31;
    if (who == -1) who = save->Current();
    const u32& one = 1;
    char* record = RecordOf((char*)save, who);
    u32 offset = WordOffset(index, 0x1414);
    u32 word = *(u32*)(record + offset);
    *(u32*)(record + offset) = word | (one << bit);
}

// --- 0x46C47C: sets a flag bit of a character's second flag set (who -1 = the current character)
extern "C" void FUN_0046c47c(Game* game, u32 id, int who) {
    Save* save = game->save;
    SetFlag(save, id, who);
}
