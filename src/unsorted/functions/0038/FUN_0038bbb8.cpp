// 0x38BBB8. Steps a fade: mode 1 fades the target's +0x94 float from 1 to 0
// over `duration` frames, mode 2 from 0 to 1; mode goes back to 0 when the
// counter reaches the duration.
struct FadeTarget
{
    char pad0[0x94];
    float alpha; // 0x94
};

struct Fader
{
    char pad0[0xc];
    FadeTarget* target;    // 0x0C
    unsigned char mode;    // 0x10: 0 idle, 1 fade out, 2 fade in
    unsigned int counter;  // 0x14
    unsigned int duration; // 0x18
};

// Two inline helpers (shapes found with the permuter, 2026-11-23): mode 2
// passes the fader, mode 1 passes the converted floats. Written out inline, or
// with one helper shape for both, the register use and order differ.
static inline float RemainingRatio(Fader* fader)
{
    return (float)(fader->duration - fader->counter) / (float)fader->duration;
}

static inline float InverseRatio(float part, float whole)
{
    return 1.0f - part / whole;
}

extern "C" void FUN_0038bbb8(Fader* fader)
{
    if (fader->mode == 0)
        return;
    if (fader->mode == 1)
        fader->target->alpha = InverseRatio((float)(fader->duration - fader->counter), (float)fader->duration);
    else if (fader->mode == 2)
        fader->target->alpha = RemainingRatio(fader);
    if (fader->duration == fader->counter)
        fader->mode = 0;
    fader->counter++;
}
