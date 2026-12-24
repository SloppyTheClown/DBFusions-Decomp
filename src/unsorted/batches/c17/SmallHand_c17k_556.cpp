// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct R0 {
    u8 kind;
    char p1[3];
    int f4;
    int f8;
    int slot[10];
    int f34;
    int f38;
    u8 b3c;
    char p3d[3];
    R0(u8 k) : kind(k), f4(0), f8(0), f34(0), f38(0), b3c(0) {
        slot[0] = -1;
        slot[1] = -1;
        slot[2] = -1;
        slot[3] = -1;
        slot[4] = -1;
        slot[5] = -1;
        slot[6] = -1;
        slot[7] = -1;
        slot[8] = -1;
        slot[9] = -1;
    }
};
struct O {
    char p[0x34];
    int a[2];
};
extern void* DAT_006fbf10;
extern void* DAT_006fbd34;
extern void* DAT_006fbf7c;
extern void* DAT_006fbeec;
extern "C" void FUN_00492c14(void*, int);
extern "C" int FUN_00594318(void*);
extern "C" void FUN_004abc0c(void*);
extern "C" void FUN_00493090(void*, int, int);
extern "C" int FUN_005942f8(void*);
extern "C" int FUN_005942d8(void*);
extern "C" void* FUN_0011eaac(void*);
extern "C" void FUN_0047e600(void*, int, R0*);
extern "C" void FUN_00487530(void*, int);
static inline bool A1(void* const& p) {
    return FUN_00594318(p) != 0;
}
static inline bool A2(void* const p) {
    return FUN_005942d8(p) != 0;
}
static inline void Fin(int i) {
    FUN_00487530(DAT_006fbeec, i);
}

// --- 0x4DD098: releases the two running handles, waits for the loader, then builds the follow-up request for the first or the second case and reports which one it was
extern "C" int FUN_004dd098(O* o, int* out) { for (u32 i = 0; i < 2; i++) if (o->a[i] >= 0) FUN_00492c14(DAT_006fbf10, i ? 1 : 0); if (!A1(DAT_006fbd34)) return 0; FUN_004abc0c(DAT_006fbf7c); for (u32 i = 0; i < 2; i++) if (o->a[i] >= 0) FUN_00493090(DAT_006fbf10, o->a[i], i ? 1 : 0); *out = 0;
    if (FUN_005942f8(DAT_006fbd34)) { *out = 1; R0 r(8); FUN_0047e600(FUN_0011eaac(DAT_006fbeec), 0, &r); Fin(0); } else if (A2(DAT_006fbd34)) { *out = 2; R0 r(8); FUN_0047e600(FUN_0011eaac(DAT_006fbeec), 1, &r); FUN_00487530(DAT_006fbeec, 1); } return 1; }
struct Names;
struct Record;
struct Label;
struct Panel;
struct Manager {
    char p[0xc34];
    Names* names;
};
struct Board {
    int w[2];
};
struct Anim {
    char p[0x14];
};
struct Owner {
    char p[0x88];
    Board board;
    char q[0xbfc - 0x90];
    int id;
    char r[4];
    Label* label;
    Anim labelAnim;
    Panel* panel;
    Anim panelAnim;
};
extern "C" void FUN_0011db60(Anim*, int, int, int);
extern "C" Manager* FUN_00422ef0();
extern "C" int FUN_0058b4d8(Names*, int);
extern "C" Record* FUN_00590348(Manager*, int);
extern "C" void FUN_003ebc10(Label*, Record*, int);
extern "C" void FUN_003eb8c8(Panel*, Record*, int);
extern "C" void FUN_003a7100(Board*, Record*, int);
extern "C" Names* LoadWord_c34(Manager*);
static inline Record* Lookup(const int index) {
    int id = index;
    id = FUN_0058b4d8(FUN_00422ef0()->names, id);
    return FUN_00590348(FUN_00422ef0(), id);
}
static inline Manager* Data() {
    Manager* m = FUN_00422ef0();
    return m;
}
static inline Names* NamesOf(Manager* m) {
    return LoadWord_c34(m);
}
static inline int IdOf(const int& index, Names* names) {
    int id = FUN_0058b4d8(names, index);
    return id;
}
static inline Record* RecordOf(Manager* m, const int& id) {
    return FUN_00590348(m, id);
}
static inline Record* RecordAt(const int index) {
    int id = IdOf(index, NamesOf(Data()));
    return RecordOf(Data(), id);
}
static inline Record* Find(const int& index) {
    if (index < 0) return 0;
    return RecordAt(index);
}
static inline void Show(Owner* o, const int index) {
    if (index >= 0) {
        FUN_0011db60(&o->labelAnim, 1, 0, 0);
        FUN_003ebc10(o->label, Lookup(index), 1);
        FUN_0011db60(&o->panelAnim, 1, 0, 0);
        FUN_003eb8c8(o->panel, Lookup(index), 0);
    } else {
        FUN_0011db60(&o->labelAnim, 0, 0, 0);
        FUN_0011db60(&o->panelAnim, 0, 0, 0);
    }
}

// --- 0x3A6FE4: stores the shown record index, starts or stops the label and panel animations, and fills the board from the record of that index
extern "C" void FUN_003a6fe4(Owner* o, int index, int modeArg) {
    int mode = modeArg;
    o->id = index;
    Show(o, index);
    FUN_003a7100(&o->board, Find(index), mode);
}
struct Model {
    void* mesh;
    void* motion;
    void* collision;
    int p[2];
};
struct Loader { char p[0x24]; int group; char q[0x64 - 0x28]; int count; Model models[1];
};
extern "C" int FUN_00177e08(const char*, const char*, int);
extern "C" void* FUN_00124574(void*, const char*, int, int);
extern void* DAT_006fef00;
struct Alias {
    const char* prefix;
    const char* folder;
};
extern Alias DAT_006fd08c[9];
// --- 0x450D34: copies a name, replacing it if it is in the table of renamed entries
extern "C" void FUN_00450d34(void* self, const char* name, char* out, int size) {
    if (!out) return;
    snprintf(out, size, "%s", name);
    Alias* const t = DAT_006fd08c;
    u32 count = 18;
    for (u32 i = 0; i < count / 2; i++)
        if (!FUN_00177e08(t[i].prefix, name, 4)) { snprintf(out, size, "%s", t[i].folder); return; }
}
static inline void* Load(Loader* o, const char* path) {
    return FUN_00124574(DAT_006fef00, path, 1, o->group);
}

// --- 0x44D764: loads the model of a character, its collision when wanted and its motion when the name does not start with an underscore, from the folder that belongs to the name
extern "C" void FUN_0044d764(Loader* o, const char* dir, const char* name, const char* motion, int collision) {
    if (name[0] != '_') {
        char folder[0x40]; char path[0x40];
        FUN_00450d34(o, name, folder, 0x40);
        snprintf(path, 0x40, "%s/%s/%s.jmdl", dir, folder, name);
        o->models[o->count].mesh = Load(o, path);
        if (collision) {
            snprintf(path, 0x40, "%s/%s/col_%s.jcol", dir, folder, name);
            o->models[o->count].collision = Load(o, path);
        }
        if (motion && motion[0] != '_') {
            snprintf(path, 0x40, "%s/%s/%s.jmot", dir, folder, motion);
            o->models[o->count].motion = Load(o, path);
        }
    }
    o->count++;
}
typedef signed char s8;
struct Save {
    char p0[0x339c];
    int scene;
    char p33a0[0x3b28 - 0x33a0];
    u32 levelsLeft;
};
struct Game {
    char p0[0x4988];
    Save* save;
};
struct Handler {
    void (*func)();
    int arg;
};
struct Page {
    char p0[0x20]; int group; Handler handler; void* radarFile; int f30; void* infoFile; int f38; void* scoutFile;
    char p40[0x1f8 - 0x40]; u8 loaded; char p1f9[0x34c - 0x1f9]; int mode;
};
extern Game* DAT_006fcdf4;
extern "C" s8 FUN_0043aad4();
extern "C" void FUN_0046f524(Game*);
extern "C" void FUN_00443814();
static inline u32 Min(const u32& a, u32 b) {
    return a <= b ? a : b;
}
static inline u32 OneLess(int n) {
    if (n) n--;
    return n;
}
static inline u32 Level(const Save* s) {
    return 3 - s->levelsLeft;
}
static inline void SetLevel(Save* s, int level) {
    s->levelsLeft = 3 - Min(level, 3);
}
static inline void LowerLevel(Save* s) {
    SetLevel(s, OneLess(Level(s)));
}
static inline Save* SaveAt(Game* g, u32 offset) {
    return *(Save**)((char*)g + offset);
}
static inline Save* GetSave(Game* const& g) {
    return SaveAt(g, 0x4988);
}
static inline void* LoadInfo(int group, int kind) {
    return FUN_00124574(DAT_006fef00, "adventure/comm/open_info.bin", kind, group);
}
static inline void* LoadScout(int group, int kind) {
    return FUN_00124574(DAT_006fef00, "battle/pac/scout_param.bin", kind, group);
}
static inline void* LoadWifiRadar(int group, const int& kind) {
    return FUN_00124574(DAT_006fef00, "adventure/comm/wifirader.bin", kind, group);
}
static inline void* LoadCharaRadar(int group, int kind) {
    return FUN_00124574(DAT_006fef00, "adventure/comm/chararader.bin", kind, group);
}
static inline void LoadRadar(Page* o, int mode, int group, int kind) {
    if (mode == 1) o->radarFile = LoadWifiRadar(group, kind);
    else o->radarFile = LoadCharaRadar(group, kind);
}

// --- 0x447704: loads the radar page: in scene 7 outside of a battle it switches to the wifi radar and lowers the level by one, then loads the radar, info and scout files and sets the handler that waits for them
extern "C" void FUN_00447704(Page* o) {
    if (o->loaded) return;
    if (DAT_006fcdf4->save->scene == 7 && !FUN_0043aad4()) {
        o->mode = 1;
        LowerLevel(GetSave(DAT_006fcdf4));
        FUN_0046f524(DAT_006fcdf4);
    }
    LoadRadar(o, o->mode, o->group, 1);
    o->infoFile = LoadInfo(o->group, 1);
    o->scoutFile = LoadScout(o->group, 1);
    o->handler.func = FUN_00443814;
    o->handler.arg = 0;
}
struct Vector3 {
    float x, y, z;
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline bool Equal(float a, float b) {
    return a == b;
}
inline bool Same(const Vector3& a, const Vector3& b) {
    return Equal(a.x, b.x) && Equal(a.y, b.y) && Equal(a.z, b.z);
}
inline bool IsOne(const Vector3& scale, float epsilon) {
    return scale.x <= 1.0f + epsilon && scale.x >= 1.0f - epsilon && scale.y <= 1.0f + epsilon && scale.y >= 1.0f - epsilon
        && scale.z <= 1.0f + epsilon && scale.z >= 1.0f - epsilon;
}
struct Matrix {
    float m[12];
};
struct Callback {
    int function, adjust;
};
struct CallbackFloats {
    float function, adjust;
};
extern "C" const Callback DAT_005e0b1c[5];
static inline void CopyCallback(const Callback& from, Callback& to) {
    float function = ((const CallbackFloats*)&from)->function, adjust = ((const CallbackFloats*)&from)->adjust;
    ((CallbackFloats*)&to)->function = function;
    ((CallbackFloats*)&to)->adjust = adjust;
}
struct MatrixPair {
    const Matrix *first, *second;
    void Set(const Matrix* a, const Matrix* b) {
        first = a;
        second = b;
    }
};
struct Node {
    Vector3 position, rotation, scale;  // 0x00
    char unknown_24[0x30];
    Matrix local, world;                // 0x54
    MatrixPair used;                    // 0xb4
    char unknown_bc;
    u8 mode;                            // 0xbd, 2: unscaled, 3: scale is one
    char unknown_be[2];
    Callback update;                    // 0xc0
    int unknown_c8;
    u32 flags;                          // 0xcc
    const Matrix* Local() const { return &local; }
    void ChooseMode() {
        const Matrix* w = &world;
        if (IsOne(scale, 1.1920929e-7f)) {
            if (mode == 2) {
                mode = 3;
                update = DAT_005e0b1c[3];
                used.Set(w, w);
            }
        } else if (mode == 3) {
            struct { const Matrix* matrix; } source;
            source.matrix = &local;
            mode = 2;
            Callback* target = &update;
            CopyCallback(DAT_005e0b1c[2], *target);
            used.Set(source.matrix, w);
        }
    }
    void SetScale(float value) {
        if (!Same(scale, Vector3(value, value, value))) {
            scale.x = value;
            scale.y = value;
            scale.z = value;
            flags |= 0x1c0;
            ChooseMode();
        }
    }
};

// --- 0x55F5CC: sets the same scale on all three axes of a model node and switches the node between the plain update and the scaled update, depending on whether the scale is one
extern "C" void FUN_0055f5cc(Node* node, float value) {
    node->SetScale(value);
}
