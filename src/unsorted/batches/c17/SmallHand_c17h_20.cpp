// Game function matched by hand (batch c17h, 2026-12-19, armcc 5.04).
typedef unsigned char u8;
typedef unsigned int u32;

struct Vec3 {
  float x, y, z;
  Vec3() {}
  float LengthSquared() const { return x * x + y * y + z * z; }
  void Subtract(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  void operator*=(float factor) { x *= factor; y *= factor; z *= factor; }
};
static inline float SquareRoot(float value) { return __sqrtf(value); }

struct DirtyNode { DirtyNode* prev; DirtyNode* next; };
// Global list of units whose transform has to be recalculated.
struct DirtyList {
  char pad_0[0x28];
  DirtyNode* head;  // +0x28
  DirtyNode* tail;  // +0x2c
  void Add(DirtyNode* node) {
    if (!head) {
      head = node;
      tail = node;
      DirtyNode* none = 0;
      node->prev = none;
      node->next = none;
    } else {
      tail->next = node;
      // One variable for the old tail and the null: retail uses one register for both.
      DirtyNode* link = tail;
      node->prev = link;
      __schedule_barrier();
      link = 0;
      node->next = link;
      tail = node;
    }
  }
};

struct Unit;
extern "C" {
extern void* DAT_006fcea0;       // unit manager
extern void* DAT_006fcf14;       // object manager, searched by name hash
extern DirtyList* DAT_006fe81c;
Unit* FUN_0041a3c0(void* manager, int index);  // -1 = the player's unit
Unit* FUN_0044bb58(void* manager, u32 nameHash);
void FUN_00406f98(const Vec3* direction, float* pitch, float* yaw);
float FUN_00407478(float from, float to, float rate);  // turns one angle towards another
}

struct Unit {
  char pad_0[0x28];
  Vec3 position;        // +0x28
  float pitch, yaw;     // +0x34, +0x38
  char pad_3c[0xf4 - 0x3c];
  u32 changed;          // +0xf4: bit 3 = pitch, bit 4 = yaw
  char pad_f8[0x124 - 0xf8];
  DirtyNode node;       // +0x124
  char pad_12c[0x158 - 0x12c];
  u8 queueState;        // +0x158: bit 1 or 2 set = already in the dirty list
  void Queue() {
    if (!(queueState & 6)) {
      DAT_006fe81c->Add(&node);
      queueState |= 4;
    }
  }
  void SetPitch(float value) {
    float angle = value;
    if (pitch != angle) { pitch = angle; changed |= 8; }
    if (changed & 8) Queue();
  }
  void SetYaw(float value) {
    float angle = value;
    if (yaw != angle) { yaw = angle; changed |= 0x10; }
    if (changed & 0x10) Queue();
  }
};
struct LookAtState { char pad_0[0xe20]; int framesLeft; };

// --- 0x3B6F8C: while the counter runs, turns the player's unit towards the object named 0x6b3fc94e
extern "C" void FUN_003b6f8c(LookAtState* state) {
  if (state->framesLeft == 0) return;
  state->framesLeft--;
  Unit* player = FUN_0041a3c0(DAT_006fcea0, -1);
  if (!player) return;
  Unit* target = FUN_0044bb58(DAT_006fcf14, 0x6b3fc94e);  // name hash of the target object
  if (!target) return;
  float pitch = 0, yaw = 0;
  Vec3 direction;
  direction.Subtract(target->position, player->position);
  float lengthSquared = direction.LengthSquared();
  if (lengthSquared != 0.0f) direction *= 1.0f / SquareRoot(lengthSquared);
  FUN_00406f98(&direction, &pitch, &yaw);
  float newYaw = FUN_00407478(player->yaw, yaw, 0.2f);  // 0.2: share of the way turned per frame
  player->SetPitch(pitch);
  player->SetYaw(newYaw);
}
