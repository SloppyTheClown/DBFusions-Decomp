// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Emitter {
    int unknown_00;
};
struct Owner {
    char unknown_00[0x38]; float scale; char unknown_3c[0x32a8 - 0x3c]; Emitter emitter; char unknown_32ac[0x3b04 - 0x32ac];
    int effect; int mode; char params[4];
};
extern "C" void FUN_004c7a9c(Emitter* emitter, Owner* owner, int mode, float scale, int effect, char* params);
static inline void Emit(const int& effect, Emitter* emitter, char* const& params, float scale, int mode, Owner* owner) {
    FUN_004c7a9c(emitter, owner, mode, scale, effect, params);
}

// --- 0x477778: starts the owner's effect with its mode, scale and parameters when one is set
extern "C" void FUN_00477778(Owner* owner) {
    const int& effect = owner->effect;
    if (!effect) return;
    Emit(effect, &owner->emitter, owner->params, owner->scale, owner->mode, owner);
}
typedef unsigned int u32;
struct FlagGroup {
    u32 bits[3];
};
struct SaveFlags {
    char p0[0x339c];
    int currentGroup;
};
struct GroupView {
    char header[0x1414];
    u32 bits[3];
};
struct Game {
    char p0[0x4988];
    SaveFlags* flags;
};
static inline bool TestFlag(u32 id, int group, const SaveFlags* const& flags) {
    u32 word = id >> 5;
    u32 bit = id & 0x1f;
    if (group == -1) group = flags->currentGroup;
    return (((const GroupView*)((const FlagGroup*)flags + group))->bits[word] & (1 << bit)) != 0;
}

// --- 0x46C164: reads one flag from the save data; group -1 means the current group
extern "C" bool FUN_0046c164(Game* game, u32 id, int group) {
    return TestFlag(id, group, game->flags);
}
typedef unsigned char u8;
typedef short s16;
struct Input;
struct Actor {
    char p0[0x48];
    s16 timer;
    u8 step;
};
struct Tutorial {
    char p0[0x7538];
    char drawer[1];
};
extern Input* DAT_006fbeec;
extern int DAT_006fed9c;
extern Tutorial* DAT_006fdc24;
extern "C" int FUN_00488f24(Input*, int player);
extern "C" void FUN_003cf874(void* drawer, int first, int, int second, int, int, int);
static inline int FrameStep() {
    return 60 / DAT_006fed9c;
}
static inline int KeyOf(int player) {
    return FUN_00488f24(DAT_006fbeec, player);
}
static inline void ShowKeys(Tutorial* tutorial, const int& first, int second) {
    FUN_003cf874(tutorial->drawer, first, 0, second, 0, 1, 0);
}

// --- 0x4D87D4: counts up the frames of a tutorial actor and, once per second, shows the first two keys of the player and moves to the next step
extern "C" int FUN_004d87d4(Actor* actor) {
    actor->timer += FrameStep();
    if (actor->timer >= 60) {
        int first = KeyOf(0);
        int second = KeyOf(1);
        ShowKeys(DAT_006fdc24, first, second);
        actor->step++;
    }
    return 0;
}
