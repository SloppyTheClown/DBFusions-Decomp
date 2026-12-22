// Game function matched by hand (batch c17h, 2026-12-19, armcc 5.04).
typedef unsigned char u8;
typedef unsigned int u32;

struct BattleState {
  char pad_0[0x72c];
  u8 starting;       // +0x72c
  char pad_72d[3];
  u32 startFrame;    // +0x730
  char pad_734[0xcfc - 0x734];
  u8 paused;         // +0xcfc
};
struct FieldRoot { char pad_0[0x33fcc]; void* ui; };
struct TimerSound { char pad_0[0xb4]; float interval; };
struct SceneData { char pad_0[0x1784]; TimerSound timerSound; };

extern "C" {
extern BattleState* DAT_006fced8;
extern FieldRoot* DAT_006fde94;
extern int DAT_006fed9c;  // frames per second
extern void* DAT_006fcdf4;
extern SceneData* DAT_006fcb78;
void FUN_0046ee44(void* manager, int a, int b, float time, float c);
void FUN_0013cf3c(void* ui, int a);
int FUN_0011ed10(u32 soundHash, int a, int b, int c, int d, int e, int f);  // plays a sound effect
void FUN_0035cdd8(void* ui, int a, float time);
void FUN_003549b4(void* ui, int a, float time);
}

struct BattleTimer {
  int mode;         // +0x00: 0 = off, 1 = counts down, 2 = counts up
  float time;       // +0x04: seconds
  float end;        // +0x08
  int field_c;
  float nextSound;  // +0x10: seconds until the next warning sound
  float holdTime;   // +0x14: the timer stands still while this is below 0
  bool done;        // +0x18
  u8 stopped;       // +0x19
  bool warning;     // +0x1a
};

// Seconds per frame: (60 / fps) sixtieths of a second.
static inline float FrameSeconds() { return (float)(u32)(60 / DAT_006fed9c) * (1.0f / 60.0f); }
// Same, with the frame rate loaded before the 60 is set up (retail order in the first use).
static inline float FrameSecondsLoadFirst() {
  int fps = DAT_006fed9c;
  __schedule_barrier();
  return (float)(u32)(60 / fps) * (1.0f / 60.0f);
}
// By reference: keeps these as float operations in retail's operand order.
static inline bool AtMost(const float& value, const float& limit) { return value <= limit; }
static inline float Add(const float& a, const float& b) { return a + b; }
// 0x193fb09b = name hash of the timer sound.
static inline void PlaySound(u32 hash) { FUN_0011ed10(hash, 0, 0, 0, 0, 0, -1); }

// --- 0x461f5c: battle timer: counts, ticks in the last seconds, repeats the warning sound
extern "C" void FUN_00461f5c(BattleTimer* timer) {
  const int& mode = timer->mode;
  if (!mode || timer->done) return;
  BattleState* battle = DAT_006fced8;
  bool started = true;
  if (battle && battle->starting && battle->startFrame >= 100) started = false;
  if (!(battle && battle->paused) && !timer->stopped && started) {
    bool running = false;
    float step = FrameSecondsLoadFirst();
    if (mode == 1) {
      if (timer->holdTime >= 0.0f) timer->time -= step;
      if (timer->time <= timer->end) {
        timer->time = timer->end;
        timer->done = true;
      }
      running = true;
    } else if (mode == 2) {
      if (timer->holdTime >= 0.0f) timer->time += step;
      if (timer->time >= timer->end) {
        timer->time = timer->end;
        timer->done = true;
      }
      running = true;
    }
    FUN_0046ee44(DAT_006fcdf4, -1, -1, timer->time, 0.0f);
    if (running && timer->holdTime >= 0.0f) {
      const float& time = timer->time;
      // The last 6 seconds tick once per whole second (time in hundredths, 100 = 1 s).
      if (AtMost(time, 6.0f)) {
        u32 now = (u32)(time * 100.0f), next = now + 1;
        u32 nowSecond = now / 100 * 100, nextSecond = next / 100 * 100;
        if (now != 0 && (now == nowSecond || next == nextSecond)) {
          FUN_0013cf3c(DAT_006fde94->ui, 1);
          PlaySound(0x193fb09b);
        }
      }
    }
    if (timer->warning) {
      if (timer->done) {
        float* delays = &timer->nextSound;  // nextSound and holdTime
        bool off = false;
        delays[0] = 0;
        delays[1] = 0;
        timer->warning = off;
      } else {
        float elapsed = FrameSeconds();
        timer->nextSound -= elapsed;
        timer->holdTime -= elapsed;
        __memory_changed();  // retail reads nextSound back
        if (timer->nextSound <= 0.0f) {
          TimerSound* sound = &DAT_006fcb78->timerSound;
          PlaySound(0x193fb09b);
          timer->nextSound = Add(sound->interval, timer->nextSound);
        }
      }
    }
  }
  FUN_0035cdd8(DAT_006fde94->ui, 1, timer->time);
  FUN_003549b4(DAT_006fde94->ui, 1, timer->time);
}
