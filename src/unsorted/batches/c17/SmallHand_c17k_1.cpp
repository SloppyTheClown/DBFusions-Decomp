// Game functions matched by hand (batch c17k, 2026-12-22, armcc 5.04).

// --- 0x56AD70: language code string of a language number
extern "C" const char *FUN_0056ad70(int language) {
    switch (language) {
    case 0: return "ja_jp";
    case 1: return "en_us";
    case 2: return "fr_us";
    case 3: return "es_us";
    case 4: return "en_eu";
    case 5: return "de_eu";
    case 6: return "es_eu";
    case 7: return "fr_eu";
    case 8: return "it_eu";
    case 9: return "zh_cn";
    case 10: return "ko_kr";
    default: return "";
    }
}
extern "C" void FUN_0055aee4(unsigned char *, int, float);
extern "C" void FUN_0055b1e8(unsigned char *, int, float);
extern "C" void FUN_0055b884(unsigned char *, int, float);
extern "C" void FUN_0055ba88(unsigned char *, int, float);
extern "C" void FUN_0055bbf0(unsigned char *, int, float);

// --- 0x55B198: calls the handler of the object's kind (first byte, 1 to 5)
extern "C" void FUN_0055b198(unsigned char *object, int b, float f) {
    switch (*object) {
    case 1: FUN_0055b884(object, b, f); break;
    case 2: FUN_0055bbf0(object, b, f); break;
    case 3: FUN_0055aee4(object, b, f); break;
    case 4: FUN_0055ba88(object, b, f); break;
    case 5: FUN_0055b1e8(object, b, f); break;
    }
}
struct Vec1 { float x; Vec1(float a) : x(a) {} };
struct Vec3 : Vec1 { float y, z; Vec3(float a, float b, float c) : Vec1(a), y(b), z(c) {} };
extern "C" char DAT_0076e2ec;
extern "C" char DAT_0076e2f8;
extern "C" char DAT_0076e304;

// --- 0x59F9D8: start code of three constant vectors
extern "C" void FUN_0059f9d8() {
    *(Vec3 *)&DAT_0076e2ec = Vec3(3.0f, 3.0f, 0.0f);
    *(Vec3 *)&DAT_0076e2f8 = Vec3(3.0f, 3.0f, 0.0f);
    { float *third = (float *)&DAT_0076e304; *third++ = 3.0f; *third++ = 25.0f; *third++ = 0.0f; }  // the block is needed
}
struct Tracks { int head[2]; int keys[4]; float values[4]; };
extern "C" void FUN_00511814(Tracks *t, int i, float v);

// --- 0x511800: stores the value a pointer gives; the tail call to the next function (0x511814) became `mov r0, r0`
extern "C" void FUN_00511800(const float *v, Tracks *t, int, int i) { FUN_00511814(t, i, *v); }
extern "C" void FUN_005117d8(Tracks *t, int i, int v);

// --- 0x5117C4: stores the key a pointer gives; the tail call to the next function (0x5117D8) became `mov r0, r0`
extern "C" void FUN_005117c4(const int *v, Tracks *t, int, int i) { FUN_005117d8(t, i, *v); }
typedef unsigned uint;
extern "C" int FUN_00492970(int);
extern "C" int FUN_001001cc(int, int, int, int);
extern "C" int FUN_0011a558(int, int);
extern "C" long long FUN_001245ac(int, int, int);
extern "C" int FUN_00124698(int, int);
extern "C" int DAT_006fef00;
struct El { int row; int owner; bool f[8]; };
template <int N> static inline int Get_(int o) { return *(int *)(o + N); }

// --- 0x47F8C0: reads four parameter files and makes one runtime entry per row of the third
extern "C" void FUN_0047f8c0(int o) {
    *(int *)(o + 0x260) = (int)FUN_001245ac(DAT_006fef00, Get_<0x428>(o), 0);
    *(uint *)(o + 0x264) = (uint)FUN_00124698(DAT_006fef00, Get_<0x428>(o)) / 0x158;
    *(int *)(o + 0x268) = (int)FUN_001245ac(DAT_006fef00, Get_<0x42c>(o), 0);
    *(uint *)(o + 0x26c) = (uint)FUN_00124698(DAT_006fef00, Get_<0x42c>(o)) / 0x3c;
    *(int *)(o + 0x270) = (int)FUN_001245ac(DAT_006fef00, Get_<0x430>(o), 0);
    *(uint *)(o + 0x274) = (uint)FUN_00124698(DAT_006fef00, Get_<0x430>(o)) / 0x30;
    *(int *)(o + 0x3c4) = (int)FUN_001245ac(DAT_006fef00, Get_<0x434>(o), 0);
    *(uint *)(o + 0x3c8) = (uint)FUN_00124698(DAT_006fef00, Get_<0x434>(o)) / 0x48;
    // new[] by hand: element size and count in front of the array, then the constructor loop
    int n = *(int *)(o + 0x274);
    uint size = n * 0x10;
    size += 8;
    int *p = (int *)FUN_0011a558(size, *(int *)(o + 0x424));
    *p++ = 0x10;
    *p++ = n;
    *(int *)(o + 0x278) = FUN_001001cc((int)p, (int)FUN_00492970, 0x10, n);
    for (uint i = 0; i < *(uint *)(o + 0x274); i++) {
        int row = *(int *)(o + 0x270) + i * 0x30;
        El *e = &(*(El **)(o + 0x278))[i];
        e->row = row; e->owner = o;
        e->f[0] = 0; e->f[1] = 0; e->f[2] = 0; e->f[5] = 0; e->f[3] = 0; e->f[6] = 0; e->f[4] = 0; e->f[7] = 0;
        if (row == 0) e->f[0] = 1;
    }
}
typedef unsigned char byte;
struct Field { byte state; char p01[3]; int anim, textA, textB; char p10[0x100e]; byte done; };
extern "C" void FUN_001005c0(int, int, int);
extern "C" int FUN_00100926(int, int, int);
extern "C" void FUN_0013cbe0(int, int, int, int);
extern "C" void FUN_0035ef44(int, int, int);
extern "C" int FUN_0035ef9c(int);

// --- 0x3CE6E0: state machine of a double-buffered text field: starts, waits for the animation, copies the new texts over
extern "C" void FUN_003ce6e0(int o) {
    Field *s = (Field *)o;
    if (!s->done) if (FUN_00100926(o + 0x81c, o + 0xc1c, 0x400) != 0) { bool d = true; byte n = 3; s->done = d; s->state = n; }
    switch (s->state) {
    case 1: FUN_0035ef44(s->anim, 2, 0); *(byte *)o = 5; break;
    case 2: FUN_0035ef44(s->anim, 4, 0); *(byte *)o = 5; break;
    case 3: FUN_0035ef44(s->anim, 0xb, 0); *(byte *)o = 4; break;
    case 4:
        if (FUN_0035ef9c(s->anim) != 0) {
            FUN_001005c0(o + 0x1c, o + 0x41c, 0x200);
            FUN_001005c0(o + 0x81c, o + 0xc1c, 0x200);
            FUN_0013cbe0(s->textA, o + 0x1c, 1, 0);
            FUN_0013cbe0(s->textB, o + 0x81c, 1, 0);
            FUN_0035ef44(s->anim, 10, 0);
            *(byte *)o = 5;
        }
        break;
    case 5: if (FUN_0035ef9c(s->anim) != 0) { *(byte *)o = 0; s->done = false; } break;
    }
}
extern "C" int FUN_00303144(int, const char *);
extern "C" void FUN_003730f8(int, int, int);
extern "C" void FUN_00373194(int);
extern "C" void FUN_003c467c(int);
extern "C" int FUN_003df720(int, int, int, int);
extern "C" void FUN_003e9c74(int, int, int);
extern "C" int FUN_003ea808(int, int, int);
extern "C" int FUN_003eaddc(int);
extern "C" int FUN_003f2a54(int, int, int, int);
extern "C" void FUN_003f2b68(int, int, int, int);
extern "C" int FUN_003f2bd4(int);
extern "C" int FUN_0058f264(int, int);
template <class T, class V> static inline void Put_(T &d, const V &v) { d = v; }

// --- 0x3CA580: list button handler: asks before using the chosen entry, or goes back
extern "C" int FUN_003ca580(int o, int button, int event, int d) {
    if (event == 0) {
        button = FUN_003eaddc(button);
        if (*(int *)(button + 100) != -1) {
            int slot = *(int *)(button + 100) + 4;
            if (FUN_003ea808(*(int *)(o + 0x18) + 0x15bc, *(int *)(o + 0x20), slot) == 0) {
                int text = 0x1ff47c7e;
                if (FUN_0058f264(FUN_003f2bd4(o), slot) != 5) text = 0x7f33f59b;
                int q = o + 0x4a80;
                int message = q;
                FUN_00373194(q);
                FUN_003730f8(message, 5, text);
                Put_(*(int *)(o + 0x4eb0), 0x29febdc1);
                FUN_003f2a54(o, 0x3ff5896c, message, 1);
            } else {
                int page = *(int *)(o + 0x20);
                FUN_003e9c74(slot, FUN_003f2bd4(o), page);
                FUN_003f2b68(o, 0x8f141f, 1, 0);
            }
            return 1;
        }
        if (FUN_00303144(button + 0x1b0, "back") == 0) {
            FUN_003c467c(o + 0x604);
            return 1;
        }
    }
    return FUN_003df720(o, button, event, d);
}
