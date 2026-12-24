// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Status {
    char unknown[0x3d4];
    int level;
    char unknown_3d8[0xc];
    int total;
};
struct Battle {
    char unknown[0x1784];
    Status status;
};
struct Units {
    char unknown[0x32];
    u8 active;
};
struct Gauge {
    char unknown[0x30];
    int wait;
    char unknown_34[0x10];
    u32 speed;
    char unknown_48[0x2c];
    int total;
    int unknown_78;
    u8 stopped;
    char unknown_7d[3];
    void* unit;
};
extern Gauge* DAT_006fc138;
extern Units* DAT_006fcea0;
extern Battle* DAT_006fcb78;
extern int DAT_006fed9c;
extern "C" void* FUN_0041a3c0(Units* units, int index);
extern "C" void FUN_00404bbc(Gauge* gauge, int);
extern "C" void FUN_004048e4(Gauge* gauge, int, int, int);
static inline u32 Frames(u32 time) {
    return time / (60 / DAT_006fed9c);
}

// --- 0x404188: counts down the wait of a gauge; its length runs from 40 down with the speed (5 to 30) and the battle level, in frames
extern "C" void FUN_00404188() {
    Gauge* gauge = DAT_006fc138;
    if (gauge->stopped) return;
    Units* units = DAT_006fcea0;
    if (!units->active) return;
    if (!gauge->unit) gauge->unit = FUN_0041a3c0(units, -1);
    Status* status = &DAT_006fcb78->status;
    gauge->total = status->total;
    u32 speed = gauge->speed;
    int level = status->level;
    if (speed < 5) {
        speed = 5;
    } else if (speed > 30) {
        speed = 30;
    }
    const u32& range = 40 - level;
    u32 step = speed - 5;
    u32 time = 40 - step * range / 25;
    if (gauge->wait == -1) gauge->wait = Frames(time);
    int wait = gauge->wait;
    if (wait != 0) {
        gauge->wait = wait - 1;
        return;
    }
    FUN_00404bbc(gauge, 1);
    FUN_004048e4(gauge, 0, -1, -1);
    gauge->wait = Frames(time);
}
struct ValueTable {
    int values[32];
};
struct Global5267e0 {
    int unknown_00;
    ValueTable* table;
};
extern "C" Global5267e0 DAT_006fe7d4;
static inline bool HasBit(int bit, u32 mask) {
    return (mask & (1 << bit)) != 0;
}

// --- 0x5267E0: writes a value into every table entry whose bit is set in the mask
extern "C" void FUN_005267e0(u32 mask, u32 value) {
    ValueTable& table = *DAT_006fe7d4.table;
    for (u32 i = 0; i < 32; i++) {
        if (HasBit(i, mask)) table.values[i] = value;
    }
}
struct Camera;
struct Hud;
struct Vector3 {
    int x, y, z;
};
struct Unit {
    char unknown_00[0x28];
    Vector3 position;
};
extern "C" void FUN_004ca65c(void* state);
extern "C" int* FUN_004ac9d8(int* index);
extern "C" Unit* FUN_0011eb10(int id);
extern "C" bool FUN_004c4b08(Unit* unit);
extern "C" void FUN_00480d88(Camera* camera, const Vector3* target, int kind, bool immediate, float a, float b);
extern "C" int FUN_0048fff4(Unit* unit);
extern "C" void FUN_00484fa0(Camera* camera, Unit* unit, int kind, int option);
extern "C" int FUN_0048f4b4(Unit* unit);
extern "C" int FUN_0048ddd8(Unit* unit, int action);
extern "C" void FUN_004e8fbc(Hud* hud);
extern "C" void FUN_004ea4c8(Hud* hud);
extern "C" void FUN_004cb004(void* state, Unit* unit);
extern Camera* DAT_006fbeec;
extern Hud* DAT_006fc118;

// --- 0x4CAF18: points the camera at the first unit or turns it to the unit, refreshes the display and goes on when the unit's action is done
extern "C" void FUN_004caf18(void* state) {
    FUN_004ca65c(state);
    int first = 0;
    Vector3 target;
    Unit* unit = FUN_0011eb10(*FUN_004ac9d8(&first));
    if (FUN_004c4b08(unit)) {
        const Vector3& position = unit->position;
        target.x = position.x;
        target.y = position.y;
        target.z = position.z;
        const Vector3& lookAt = target;
        FUN_00480d88(DAT_006fbeec, &lookAt, 0, 1, 0.0f, 0.0f);
    } else {
        FUN_00484fa0(DAT_006fbeec, unit, FUN_0048fff4(unit), -1);
    }
    int result = FUN_0048ddd8(unit, FUN_0048f4b4(unit));
    FUN_004e8fbc(DAT_006fc118);
    FUN_004ea4c8(DAT_006fc118);
    if (result == 2) FUN_004cb004(state, unit);
}
typedef signed char s8;
struct EventData {
    char unknown_00[0x78];
    u32 key;
};
struct Speaker {
    char unknown_00[0x14];
    EventData* event;
};
struct Stage {
    char unknown_000[0x72c];
    u8 active;
    u8 finished;
    char unknown_72e[0x2c6];
    Speaker* target;
};
struct SaveData {
    char unknown_0000[0x2515];
    s8 level;
    s8 GetLevel() const {
        int offset = 0x2515;
        return ((s8*)this)[offset];
    }
};
struct Context {
    char unknown_0000[0x4988];
    SaveData* save;
};
struct Mode {
    char unknown_00[0x7c];
    u8 special;
};
struct Player {
    char unknown_00[8];
    Mode* mode;
};
extern "C" int FUN_00431420(Speaker* speaker, int kind);
extern "C" int FUN_00430028(Speaker* speaker, int a, int b, int c, int d, int e);
extern "C" bool FUN_004517b4(Player* player);
extern "C" void FUN_00430cec(Speaker* speaker, int line);
extern "C" void FUN_00431064(Speaker* speaker, int kind);
extern Stage* DAT_006fced8;
extern Context* DAT_006fcdf4;
extern Player* DAT_006fd720;
extern const int DAT_005e2578[];
static inline void Finish(Speaker* const& speaker, Stage* stage, const int& finished) {
    if (stage->active && stage->target == speaker) stage->finished = finished;
}
static inline void PlayLine(Speaker* speaker, const u32& line) {
    FUN_00430cec(speaker, DAT_005e2578[line]);
    FUN_00431064(speaker, 0);
}
static inline void ChooseLine(Context* context, Player* const player, Speaker* const& speaker) {
    int line = 0;
    if (context->save->GetLevel() > 0) {
        if (FUN_004517b4(player)) line = 2;
        else if (player->mode->special) line = 3;
        else if (context->save->GetLevel() > 0) line = 5;
        else line = 4;
    }
    PlayLine(speaker, line);
}

// --- 0x433D84: starts an event for a speaker and picks the voice line by save level and player mode, or marks the stage as finished
extern "C" int FUN_00433d84(Speaker* speaker, int a, int b) {
    Stage* stage = DAT_006fced8;
    int result = 0;
    if (speaker->event) {
        u32 key = speaker->event->key;
        if (key == 0 || key == 0x18b64978) return result;
    }
    if (!FUN_00431420(speaker, 0)) return result;
    int started = FUN_00430028(speaker, a, b, 0, 0, 0);
    const int& finished = 1;
    if (started) {
        Context* context = DAT_006fcdf4;
        ChooseLine(context, DAT_006fd720, speaker);
    } else {
        Finish(speaker, stage, finished);
    }
    return result;
}
struct EffectManager;
extern "C" void* FUN_0055ece4(EffectManager* manager, int handle);
extern "C" void FUN_0056840c();
extern "C" void FUN_005012f4(int handle);
extern "C" void FUN_004f7a4c(int voice, int fade);
extern "C" void FUN_003006c8(void* memory);
extern "C" void* _ZN10Base515BD4D2Ev(void* object);
extern "C" void _ZdlPv(void* memory);
extern EffectManager DAT_0077271c;
extern char DAT_006dcb60[];
static inline void* FindEffect(const int& handle) {
    return FUN_0055ece4(&DAT_0077271c, handle);
}
struct Voice {
    int id;
    int unknown_04[3];
};
struct Object473758 {
    void* vtable;
    char unknown_004[0x16c];
    void* table;
    char unknown_174[0x5c];
    void* text;
    char unknown_1d4[0x10];
    int effects[4];
    char unknown_1f4[0x20];
    Voice voices[7];
    void StopEffect(u32 i) {
        if (effects[i]) {
            if (FindEffect(effects[i])) {
                FUN_0056840c();
                FUN_005012f4(effects[i]);
            }
            effects[i] = 0;
        }
    }
    void StopVoice(int i) {
        if (voices[i].id != -1) {
            FUN_004f7a4c(voices[i].id, 0);
            voices[i].id = -1;
        }
    }
    void StopEffects() {
        for (u32 i = 0; i < 4; i++) StopEffect(i);
    }
    void StopVoices() {
        for (u32 i = 0; i < 7; i++) StopVoice(i);
    }
    void FreeMemory() {
        if (table) {
            FUN_003006c8(table);
            table = 0;
        }
        if (text) {
            _ZdlPv(text);
            text = 0;
        }
    }
    void Release() {
        StopEffects();
        StopVoices();
        FreeMemory();
    }
};
static inline void Delete(void* const& memory) {
    _ZdlPv(memory);
}
static inline void DestroyAndDelete(Object473758* object) {
    Object473758* const self = object;
    self->vtable = DAT_006dcb60;
    self->Release();
    Delete(_ZN10Base515BD4D2Ev(self));
}

// --- 0x473758: deleting destructor: stops the running effects and voices, frees the table and the text, then the base part and the memory
extern "C" void FUN_00473758(Object473758* object) {
    Object473758* self = object;
    DestroyAndDelete(self);
}
struct Node;
struct Item {
    char unknown_000[0x10c];
    Node* node;
    char unknown_110[0x6c];
};
struct Panel {
    char unknown_0000[0x1580];
    Item* items;
    char unknown_1584[0x3818];
    int firstItem;
    int secondItem;
    char unknown_4da4[0x14];
    s8 page;
};
extern "C" void FUN_0055d5d4(Node* node, u8 visible, int kind);
extern "C" void FUN_0043eee4(Panel* panel, int page, int visible);
static inline Item* ItemAt(const int& index, Panel* panel) {
    Item* items = panel->items;
    return &items[index];
}
static inline void ShowItem(int index, int visible, Panel* const& panel) {
    if (index != -1) {
        if (visible) FUN_0055d5d4(ItemAt(index, panel)->node, 1, 1);
        else FUN_0055d5d4(ItemAt(index, panel)->node, 0, 1);
    }
}
static inline void ShowPage(Panel* panel, const int& visible) {
    ShowItem(panel->firstItem, visible, panel);
    if (panel->secondItem != -1) {
        Item* item;
        item = ItemAt(panel->secondItem, panel);
        if (visible) FUN_0055d5d4(item->node, 1, 1);
        else FUN_0055d5d4(item->node, 0, 1);
    }
    if (visible) {
        FUN_0043eee4(panel, panel->page, 1);
        FUN_0043eee4(panel, panel->page, 0);
    } else {
        FUN_0043eee4(panel, 0, 1);
        FUN_0043eee4(panel, 0, 0);
    }
}

// --- 0x43EDF4: shows or hides two list entries of a panel and switches between its current page and the first page
extern "C" void FUN_0043edf4(Panel* panel, int show) {
    int visible = show;
    ShowPage(panel, visible);
}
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
    u32 offset = WordOffset(index, 0x1418);
    u32 word = *(u32*)(record + offset);
    *(u32*)(record + offset) = word | (one << bit);
}

// --- 0x46D278: sets a flag bit of a character's third flag set (who -1 = the current character)
extern "C" void FUN_0046d278(Game* game, u32 id, int who) {
    Save* save = game->save;
    SetFlag(save, id, who);
}
struct Power {
    float x, y, z;
    void Set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct Targets {
    float x, y, z;
    int : 0;
    void Set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct HitRecord {
    u8 kind;
    int damage;
    Power power;
    int owner;
    Targets targets;
    float rate;
    u8 done;
    HitRecord* Init(u8 newKind, int newDamage, int newOwner, float x, float y, float z, float newRate, const Targets& newTargets) {
        const int& notDone = 0;
        kind = newKind;
        damage = newDamage;
        power.Set(x, y, z);
        owner = newOwner;
        rate = newRate;
        targets.Set(newTargets.x, newTargets.y, newTargets.z);
        done = notDone;
        return this;
    }
};

// --- 0x4C389C: fills a hit record: kind, damage, power values, owner, three target values and rate, not done yet
extern "C" HitRecord* FUN_004c389c(HitRecord* record, u8 kind, int damage, int owner, float x, float y, float z, float rate, Targets targets) {
    return record->Init(kind, damage, owner, x, y, z, rate, targets);
}
