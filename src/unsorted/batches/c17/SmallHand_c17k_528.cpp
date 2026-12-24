// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
struct Fade {
    float value;
    int unknown[5];
};
struct Owner {
    char unknown[0xad8];
    Fade fade;
};
extern "C" void FUN_0055bd1c(Fade* fade, int kind, float target, float frames);
static inline void Run(Fade& fade, int kind, float target, float frames) {
    FUN_0055bd1c(&fade, kind, target, frames);
}
static inline void Start(Owner* owner, float target, int frames, const int& kind) {
    if (frames == 0) {
        owner->fade.value = target;
        return;
    }
    if (frames % 2 == 1) frames++;
    Run(owner->fade, kind, target, frames);
}

// --- 0x4EC0DC: fades a value to a target over a number of frames, rounded up to an even count; sets it at once when that is 0
extern "C" void FUN_004ec0dc(Owner* owner, int frames, int kind, float target) {
    Start(owner, target, frames, kind);
}
