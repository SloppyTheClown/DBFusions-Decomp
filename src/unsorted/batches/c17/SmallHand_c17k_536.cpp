// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Camera {
    char p0[0x40];
    float speedX, speedY;
};
struct Stage {
    char p0[0x7f74];
    Camera camera;
};
struct Effect {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual void Hide();
    virtual void Show();
    void SetVisible(bool on) {
        if (on) Show();
        else Hide();
    }
};
struct Unit {
    char p0[0x13c];
    Effect* effect;
};
struct FrameRate {
    float frames;
    const float* Pointer() const {
        return &frames;
    }
};
struct Battle {
    char p0[0x10c4];
    FrameRate rate;
    char p10c8[0x2774 - 0x10c8];
    int locked;
    void Unlock() {
        locked = 0;
    }
};
struct WaitLimit {
    int unknown_00;
    u8 guard;
    char p5[3];
    u32 frames;
};
struct Step {
    char p0[0x3c];
    u32 time;
    bool active;
};
extern WaitLimit DAT_006fd92c;
extern Battle* DAT_006fbeec;
extern Stage* DAT_006fdc24;
extern int DAT_006fed9c;
extern "C" int __cxa_guard_acquire(void* guard);
extern "C" void __cxa_guard_release(void* guard);
extern "C" bool FUN_00479ba4(Step* step, int kind);
extern "C" void FUN_0047ae7c(Step* step, int kind);
extern "C" void FUN_003cd720(Camera* camera, int on);
extern "C" Unit* FUN_0049b3cc(Battle* battle, int index);

// --- 0x47ACE0: step of a battle event: waits ten frames, unlocks the battle, after five seconds sets the camera speed and hides the effects of all ten units, one frame later shows them again
extern "C" bool FUN_0047ace0(Step* step_) {
    Step* step = step_;
    if (!FUN_00479ba4(step, 4)) return false;
    if (!step->active) return false;
    bool waiting = false;
    if (!(DAT_006fd92c.guard & 1) && __cxa_guard_acquire(&DAT_006fd92c.guard)) {
        DAT_006fd92c.frames = DAT_006fed9c * 5;
        __cxa_guard_release(&DAT_006fd92c.guard);
    }
    if (step->time < 10) {
        waiting = true;
    } else if (step->time < DAT_006fd92c.frames) {
        DAT_006fbeec->locked = 0;
    } else if (step->time == DAT_006fd92c.frames) {
        FUN_0047ae7c(step, 2);
        DAT_006fbeec->Unlock();
        float speed = *DAT_006fbeec->rate.Pointer() / 60.0f;
        Camera* camera = &DAT_006fdc24->camera;
        camera->speedX = speed;
        camera->speedY = speed;
        FUN_003cd720(camera, 1);
        for (int i = 0; i < 10; i++) {
            Unit* unit = FUN_0049b3cc(DAT_006fbeec, i);
            if (unit) unit->effect->Hide();
        }
    } else {
        bool on = step->time == DAT_006fd92c.frames + 1;
        if (on) {
            for (int i = 0; i < 10; i++) {
                Unit* unit = FUN_0049b3cc(DAT_006fbeec, i);
                if (unit) unit->effect->SetVisible(on);
            }
        }
    }
    u32 time = step->time;
    step->time = time + 1;
    return waiting;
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
    u32 offset = WordOffset(index, 0x1410);
    u32 word = *(u32*)(record + offset);
    *(u32*)(record + offset) = word | (one << bit);
}

// --- 0x46C0F8: sets a flag bit of a character's first flag set (who -1 = the current character)
extern "C" void FUN_0046c0f8(Game* game, u32 id, int who) {
    Save* save = game->save;
    SetFlag(save, id, who);
}
