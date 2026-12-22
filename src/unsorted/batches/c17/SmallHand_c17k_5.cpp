// Game functions matched by hand (batch c17l, 2026-12-22, armcc 5.04).
extern "C" float FUN_001706a4(float x);
struct Vec3_407 { float x, y, z; };

// --- 0x40717C: HSV to RGB: x = hue in turns, y = saturation, z = value
extern "C" void FUN_0040717c(Vec3_407 *rgb, const Vec3_407 *hsv) {
    float hue = hsv->x;
    float sector = (hue - FUN_001706a4(hue)) * 6.0f;
    int index = (int)sector;
    float fraction = sector - (float)index;
    float saturation = hsv->y;
    float value = hsv->z;
    float low = (1.0f - saturation) * value;
    float falling = (1.0f - saturation * fraction) * value;
    float rising = (1.0f - saturation * (1.0f - fraction)) * value;
    switch (index) {
    case 0: rgb->x = value; rgb->y = rising; rgb->z = low; break;
    case 1: rgb->x = falling; rgb->y = value; rgb->z = low; break;
    case 2: rgb->x = low; rgb->y = value; rgb->z = rising; break;
    case 3: rgb->x = low; rgb->y = falling; rgb->z = value; break;
    case 4: rgb->x = rising; rgb->y = low; rgb->z = value; break;
    default: rgb->x = value; rgb->y = low; rgb->z = falling; break;
    }
}
struct Obj373 { char unk0[0x430]; int key; char unk434[0x4028]; };
struct Screen3ee {
    char unk0[0x88];
    Obj373 event;     // 0x88
    char state;       // 0x44E4
};
extern "C" void _ZN9Obj3731945ResetEv(Obj373 *event);
extern "C" void FUN_003730f8(Obj373 *event, int type, int textHash);
extern "C" void FUN_003f2a54(Screen3ee *screen, int hash, Obj373 *event, int on);
extern "C" int FUN_00506fe8(int manager, int slot);
extern "C" void FUN_005070c8(int manager);
extern "C" int FUN_0056f3dc(int manager);
extern int DAT_006fd7e4;
static inline Obj373 *EventAfterNop(Obj373 *event) { __nop(); return event; }
#define SEND_EVENT(first, textHash, eventKey, newState) \
    _ZN9Obj3731945ResetEv(first); \
    FUN_003730f8(&screen->event, 5, textHash); \
    { int k = eventKey; screen->event.key = k; } \
    screen->state = newState; \
    FUN_003f2a54(screen, 0x3ff5896c, &screen->event, 1)

// --- 0x3EE198: sends the event for the state FUN_00506fe8 reports, and moves the screen to state 3 or 4
extern "C" void FUN_003ee198(Screen3ee *screen) {
    if (FUN_0056f3dc(DAT_006fd7e4)) {
        SEND_EVENT(&screen->event, 0x2c306c07, 0x29febdc1, 4);
        return;
    }
    switch (FUN_00506fe8(DAT_006fd7e4, 1)) {
    case 0:
        FUN_005070c8(DAT_006fd7e4);
        SEND_EVENT(EventAfterNop(&screen->event), 0x3ad9a2f9, 0xade8bdcf, 3);
        break;
    case 3:
        SEND_EVENT(EventAfterNop(&screen->event), 0xb5393dbd, 0x29febdc1, 4);
        break;
    default:
        SEND_EVENT(&screen->event, 0xc23e0d2b, 0x29febdc1, 4);
        break;
    }
}
