// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Node;
struct Tuning {
    char unknown_000[0x214];
    int unknown_214;
    int unknown_218;
    int unknown_21c;
    int unknown_220;
    int unknown_224;
};
struct Game {
    char unknown_0000[0x1000];
    Tuning tuning;
};
union Value {
    float number;
    int bits;
};
extern Game* DAT_006fbeec;
extern "C" int FUN_0017047c(Node* node);
extern "C" int FUN_0058799c(int mode);
extern "C" Node* FUN_00141a54(Node* node, int index);
extern "C" void FUN_004c6120(Node* node, Value* value);

// --- 0x4C90FC: reads a tuning value for the current mode; mode 6 is the average of both child nodes
extern "C" float FUN_004c90fc(Node* node) {
    Value value;
    value.number = 0.0f;
    int bits;
    switch (FUN_0058799c(FUN_0017047c(node))) {
    case 0: {
            Tuning* tuning = &DAT_006fbeec->tuning;
            bits = tuning->unknown_220;
            goto store;
        }
    case 1: {
            Tuning* tuning = &DAT_006fbeec->tuning;
            bits = tuning->unknown_218;
            goto store;
        }
    case 2: {
            Tuning* tuning = &DAT_006fbeec->tuning;
            bits = tuning->unknown_214;
            goto store;
        }
    case 3: {
            Tuning* tuning = &DAT_006fbeec->tuning;
            bits = tuning->unknown_224;
        }
        store:
        value.bits = bits;
        break;
    case 4: {
            Tuning* tuning = &DAT_006fbeec->tuning;
            value.bits = tuning->unknown_21c;
            break;
        }
    case 6: {
            float first = FUN_004c90fc(FUN_00141a54(node, 0));
            float second = FUN_004c90fc(FUN_00141a54(node, 1));
            value.number = (first + second) / 2.0f;
            break;
        }
    }
    FUN_004c6120(node, &value);
    return value.number;
}
struct Unit;
extern "C" int FUN_001121f0(const Unit* unit);
extern "C" int FUN_004c65b4(const void* link, int kind);
struct Link {
    int unknown_00;
    int kind;
    Unit* partner;
    bool Is(int wanted) const { return FUN_004c65b4(this, wanted); }
};
struct Unit {
    char unknown_0000[0x3b00];
    Link link;
    const Link* GetLink() const { return &link; }
};
static inline bool IsPaired(const Unit* const unit) {
    return unit->link.kind && unit->GetLink()->Is(2);
}
static inline Unit* PartnerOf(const Unit* unit) {
    return IsPaired(unit) ? unit->GetLink()->partner : 0;
}

// --- 0x4C9228: tells whether two units are linked to each other as partners
extern "C" bool FUN_004c9228(const Unit* first, const Unit* second) {
    const Unit* b = second;
    const Unit* a = first;
    if (!a || !b) return 0;
    if (!FUN_001121f0(a) || !FUN_001121f0(b)) return 0;
    if (!IsPaired(a) || !IsPaired(b)) return 0;
    return PartnerOf(a) == b && PartnerOf(b) == a;
}
typedef unsigned char u8;
struct Motion {
    char p0[0x130];
    int kind;
};
struct Track {
    char p0[0x1a8];
    Motion* motion;
};
struct Actor;
struct EventPlayer {
    char p0[0x9f4];
    Actor* current;
    char p9f8[0xa58 - 0x9f8];
    bool active;
    bool replay;
    int state;
    Actor* source;
    int unknown_a64;
    int kind;
    void* effect;
    void SetKind(int value) {
        kind = value;
    }
    void SetReplay(u8 on) {
        replay = on;
    }
    void SetState(int value) {
        state = value;
    }
};
extern EventPlayer* DAT_006fced8;
extern "C" int FUN_00431420(Actor* actor, int kind);
extern "C" int FUN_00458b60(EventPlayer* player);
extern "C" bool FUN_00458b28(EventPlayer* player);
extern "C" int FUN_00430028(Actor* actor, int first, int second, int unknown_3, int unknown_4, int unknown_5);
extern "C" void FUN_004326a0(Actor* actor, int kind);
extern "C" void FUN_00431064(void* effect, int kind);
extern "C" Track* LoadWord_50(void* actor);
static inline EventPlayer* GetPlayer() {
    return DAT_006fced8;
}
static inline bool Plays(Actor*& actor, int kind) {
    Track* track = LoadWord_50(actor);
    bool plays = track && track->motion && track->motion->kind == kind;
    return plays;
}
static inline void StopCurrent(EventPlayer* const& player) {
    if (player->active && player->kind) {
        player->SetKind(0);
        if (player->effect) FUN_00431064(player->effect, 1);
        DAT_006fced8->SetState(2);
    }
}

// --- 0x435448: starts an event for an actor if nothing else plays; stops the event before it, or marks a replay when the same actor asks again
extern "C" int FUN_00435448(Actor* actor, int first, int second) {
    int result;
    result = 0;
    EventPlayer** const playerAddress = &DAT_006fced8;
    EventPlayer* player = *playerAddress;
    if (FUN_00431420(actor, result) && !FUN_00458b60(player) && !FUN_00458b28(player)) {
        if (FUN_00430028(actor, first, second, 0, 0, 0) || (GetPlayer()->kind && Plays(actor, GetPlayer()->kind - 1))) {
            FUN_004326a0(actor, 0);
            StopCurrent(DAT_006fced8);
            player->current = actor;
            FUN_00431064(actor, 0);
        } else if (player->active && player->source == actor) {
            player->SetReplay(1);
        }
    }
    return result;
}
typedef unsigned int u32;
struct Camera {
    char p0[0x28];
    int target[3];
    int position[3];
};
struct Voice;
extern void* DAT_006fef08;
extern "C" void FUN_004f78cc(int id, int* target, int* position);
extern "C" Voice* FUN_00156104(void* sounds, int id);
extern "C" int FUN_005965ec(Voice* voice);
extern "C" void FUN_004f7a4c(int id, int fadeTime);
extern "C" void FUN_0055524c(Voice* voice, int control, float value);
struct Speaker {
    Camera* camera;
    int voices[17];
    int volume;
    char p4c[0x60 - 0x4c];
    bool fading;
};
struct VoiceTable {
    int* ids;
};
static inline void Forget(int* ids, int slot) {
    ids[slot] = -1;
}
static inline void Copy(int* to, const int* from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
static inline bool Playing(Voice* voice) {
    return voice && FUN_005965ec(voice);
}
static inline bool Looped(int slot) {
    return (u32)(slot - 12) <= 4;
}
static inline bool Fixed(int slot) {
    return slot == 6 || slot == 7 || slot == 8 || slot == 9;
}

// --- 0x41E460: updates the 17 voices of a speaker: position from the camera, volume and pitch per slot, drops voices that ended or faded out
extern "C" void FUN_0041e460(Speaker* self, float pitch, float speed) {
    Speaker* const& speaker = self;
    int target[3];
    int position[3];
    Copy(target, speaker->camera->target);
    Copy(position, speaker->camera->position);
    VoiceTable table;
    table.ids = speaker->voices;
    for (int slot = 0; slot < 17; slot++) {
        int* entry = (int*)speaker + slot;  // the voice of the slot is entry[1], behind the camera pointer
        if (entry[1] == -1) continue;
        FUN_004f78cc(entry[1], target, position);
        Voice* voice = FUN_00156104(DAT_006fef08, entry[1]);
        if (voice == 0) {
            entry[1] = -1;
            continue;
        }
        if (slot == 1) {
            if (speaker->fading && !(speaker->volume > 0x3c23d70a)) {  // bits of 0.01f
                speaker->fading = 0;
                if (speaker->voices[1] != -1) {
                    FUN_004f7a4c(speaker->voices[1], 0);
                    Forget(table.ids, 1);
                }
                continue;
            }
        } else if (slot == 10) {
            FUN_0055524c(voice, 0xb, pitch);
        } else if (!Looped(slot)) {
            if (!Playing(voice)) continue;
            if (!Fixed(slot)) {
                if (slot != 11) continue;
                FUN_0055524c(voice, 0xb, speed);
            }
        }
        FUN_0055524c(voice, 0xd, *(float*)&speaker->volume);
    }
}
