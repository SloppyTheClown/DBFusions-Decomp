// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
template <class T> struct Box {
    T v;
};
class Obj373194 {
public: void Reset();
    int d[0x445c / 4];
};
struct Menu {
    void* v;
    int x4;
    s8 result;
};
struct Window {
    int p[2];
    void* layout;
};
struct Light {
    char p[0x1300];
    bool on;
    void Set(bool v) {
        on = v;
    }
};
struct Owner {
    char p0[0x88];
    int answer;
    char p1[0xc];
    Obj373194 event;
    u8 step;
    char p2[3];
    char list[0x481c - 0x44f8];
    int listId;
    char p3[0x4e48 - 0x4820];
    Menu menu;
};
struct StepBlock {
    char p[0x4f4];
    u8 step;
};
extern "C" void FUN_003f3494(void*);
extern "C" void FUN_003d7e00(void*);
extern "C" int FUN_00594180(void*);
extern "C" bool FUN_0059418c(void*);
extern "C" int FUN_003c34dc();
extern "C" Window* FUN_003f2f10(void*, u32);
extern "C" void FUN_001257f4(void*, int, int);
extern "C" int FUN_00422ef0();
extern "C" int FUN_00590a70(int, int, int);
extern "C" u32 FUN_00587be4(int);
extern "C" void FUN_003730f8(void*, int, u32, u32);
extern "C" void FUN_003f2a54(void*, u32, void*, int);
extern "C" void FUN_00493650(void*, int, void*, int);
extern "C" void FUN_003c3370(void*);
extern "C" void FUN_0042f290(int, void*);
extern "C" void FUN_00499344(void*, int, int, int, int, void*);
extern "C" int _ZN6Op57766ResultEv(Menu*);
extern char* DAT_006fced8;
extern void* DAT_006fbd34;
extern char DAT_00771538[];
extern char DAT_00771568[];
static inline int WordAt(const u32& offset, Owner* o) {
    return *(int*)(offset + (u32)o);
}
static inline bool Answered(Menu* const& m) {
    return _ZN6Op57766ResultEv(m) != 0;
}
static inline Menu* Same(Menu* m) {
    return m;
}
static inline void SetLight(char* light, bool on) {
    ((Light*)light)->Set(on);
}
static inline StepBlock* StepOf(Owner* o) {
    return (StepBlock*)((char*)o + 0x4000);
}

// --- 0x3E4F64: step handler of a menu owner: after a confirmed choice it shows the selected list, then asks the follow-up question through an event
extern "C" void FUN_003e4f64(Owner* ownerArg) {
    Owner* o = ownerArg;
    FUN_003f3494(o);
    Box<Menu*> menu;
    menu.v = Same(&o->menu);
    FUN_003d7e00(menu.v);
    switch (StepOf(o)->step) {
    case 1: if (FUN_0059418c(DAT_006fbd34) && Answered(menu.v)) {
            void* fade = DAT_006fbd34;
            FUN_00493650(fade, 15, DAT_00771538, 1);
            FUN_003c3370(o->list);
            FUN_0042f290(WordAt(0x481c, o), &o->answer);
            FUN_00499344(fade, 0, 0, 0, -1, DAT_00771568);
            StepOf(o)->step = 2;
        }
        break;
    case 2: if (FUN_00594180(DAT_006fbd34)) {
            char* light = DAT_006fced8;
            if (light) SetLight(light, true);
            if (FUN_003c34dc()) {
                FUN_001257f4(FUN_003f2f10(o, 0x895f72a4)->layout, 4, 0);
                o->event.Reset();
                FUN_003730f8(&o->event, 5, 0xb07a9132, FUN_00587be4(FUN_00590a70(FUN_00422ef0(), 1, -1)));
                o->event.d[0x434 / 4] = 0x33a351c3;
                FUN_003f2a54(o, 0x3ff5896c, &o->event, 1);
                StepOf(o)->step = 3;
            }
        }
        break;
    }
}
