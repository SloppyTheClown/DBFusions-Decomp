// Game functions matched by hand (batch c15i, gs list 14, 2026-12-13, armcc 5.04).
// List 14 hand matches (armcc 5.04): scene teardown and battle formula helpers.
typedef unsigned int u32;

// --- 0x501d8c: deleting destructor: release the 4 slot buffers, destroy the slot array, free self
// Slot layout from the loop: stride 0x30 (0x5ec + i*0x30), the vec_dtor call gives size 0x30 x 4.
extern "C" void* DAT_006deba0[];
extern "C" int DAT_006fef00;
struct Slot501 { int p0; void* heap; void* x8; void* xc; int x10; char p14[0xc]; void* x20[2]; void* x28[2]; };
struct Obj501 { void** vtable; int x4; char p8[0x5e4]; Slot501 slots[4]; };
extern "C" void FUN_001570d0(void* heap, void* p);
extern "C" void FUN_0013e528(void* p);
extern "C" void FUN_0010cb48(int manager, void* p);
extern "C" void FUN_0056d05c();
extern "C" void FUN_005018b4(void* p);
extern "C" void* __aeabi_vec_dtor(void* p, void (*dtor)(void*), u32 size, u32 count);
extern "C" void _ZdlPv(void* p);
static inline Obj501* Destroy501(Obj501* self)
{
    self->vtable = DAT_006deba0;
    for (u32 i = 0; i < 4; i++) {
        Slot501* s = &self->slots[i];
        if (s->x10 != 0) {
            for (u32 j = 0; j < 2; j++) {
                FUN_001570d0(s->heap, s->x20[j]);
                s->x20[j] = 0;
                s->x28[j] = 0;
            }
            FUN_0013e528(s->x8);
            int manager = DAT_006fef00;  // read the manager before the slot field (pool load order)
            FUN_0010cb48(manager, s->xc);
            s->xc = 0;
            s->x8 = 0;
            s->heap = 0;
            s->x10 = 0;
        }
    }
    FUN_0056d05c();
    self->x4 = 0;
    __aeabi_vec_dtor(self->slots, FUN_005018b4, 0x30, 4);
    return self;
}
extern "C" void FUN_00501d8c(Obj501* self)
{
    _ZdlPv(Destroy501(self));
}

// --- 0x589e2c: damage-like value from level, stat and modifiers (0x58a010 is the 7-float variant)
struct Obj589 { int p0; int p4; int x8; };
extern "C" u32 FUN_00588aa8(Obj589* self, int which);
extern "C" float FUN_005897fc(Obj589* self, int what);
// Constants: 0.1f per level, base scaled by 0.01f, 2f/1f spread around 1, 0.1f bonus weight.
extern "C" float FUN_00589e2c(Obj589* self, int what, int level, float base, float div, float c, float d, float scale, float f)
{
    if (self->x8 == 0) return base;
    if (level < 0) level = 0;
    float levelFactor = 1.0f + level * 0.1f;
    float stat = (float)FUN_00588aa8(self, 0);
    float v = stat * stat * (base * 0.01f) / div * levelFactor * (c + 1.0f) * (d + 1.0f);
    float bonus = (f * 2.0f - 1.0f) * v;
    bonus *= 0.1f;
    v += bonus;
    float sum = 0.0f;
    sum += v * FUN_005897fc(self, what);
    float total = v + sum;
    float result = total < 0.0f ? 0.0f : total;
    return result * scale;
}

// --- 0x58a010: same formula as 0x589e2c with an extra multiplier `e` and no 0.01 scale on base
extern "C" float FUN_0058a010(Obj589* self, int what, int level, float base, float div, float e, float c, float d, float scale, float f)
{
    if (self->x8 == 0) return base;
    if (level < 0) level = 0;
    float levelFactor = 1.0f + level * 0.1f;
    float stat = (float)FUN_00588aa8(self, 0);
    float v = stat * stat * base / div * levelFactor * e * (c + 1.0f) * (d + 1.0f);
    float bonus = (f * 2.0f - 1.0f) * v;
    bonus *= 0.1f;
    v += bonus;
    float sum = 0.0f;
    sum += v * FUN_005897fc(self, what);
    float total = v + sum;
    float result = total < 0.0f ? 0.0f : total;
    return result * scale;
}
