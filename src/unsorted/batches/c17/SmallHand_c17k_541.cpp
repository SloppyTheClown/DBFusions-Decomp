// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct ParentPane {
    char unknown_00[0x18];
    char name[1];
};
struct Pane {
    int unknown_00;
    char* parent;
    char unknown_08[0x10];
    char name[0x4c];
    int index;
    ParentPane* GetParent() const { return parent ? (ParentPane*)(parent - 4) : 0; }
};
struct Resources {
    char unknown_000[0xf54];
    char icons[0x34];
    char effects[1];
};
struct Loader {
    int unknown_00;
    int heap;
};
struct Screen {
    char unknown_00[0x18];
    Resources* resources;
};
extern "C" int FUN_00303144(const char* name, const char* wanted);
extern "C" int FUN_0013680c(void* group, const char* path, int heap, int mode);
extern "C" Loader* FUN_003f2f10(Screen* screen, u32 key);
extern "C" void FUN_0013cc0c(Pane* pane, u32 text, int visible, int mode, int style);
extern "C" void FUN_0013cd08(Pane* pane, int texture, int visible, int mode);
extern "C" void FUN_001256ac(Pane* pane, int number, int visible, int mode);
extern "C" void FUN_00541720(Pane* pane, int texture);
extern "C" int FUN_00451c40(void* energies, int kind);
extern "C" int FUN_0045170c(void* energies, int kind);
extern void* DAT_006fd720;
extern int DAT_006fe9b8;
extern const char* DAT_006fde44[];
extern const u8 DAT_005e3768[];
extern const u32 DAT_005e3770[];
static inline bool IsNamed(const char* name, const char* wanted) {
    return FUN_00303144(name, wanted) == 0;
}
static inline bool IsFull(int kind, void* energies) {
    return FUN_00451c40(energies, kind) >= FUN_0045170c(energies, kind);
}
static inline int LoadTexture(const char* path, void* group, Loader* loader) {
    return FUN_0013680c(group, path, loader->heap, 0);
}
static inline const char* GetIconPath(const int& index) {
    return DAT_006fde44[index];
}
static inline void SetLabel(const int& style, Pane* pane, int index) {
    FUN_0013cc0c(pane, DAT_005e3770[index], 1, 0, style);
}
static inline int GetLimit(const int& index, void* energies)
{
    int kind = DAT_005e3768[index];
    return FUN_0045170c(energies, kind);
}

// --- 0x3A34F4: fills one pane of the energy display by its name: icon, current amount (with an effect when full), highest amount or caption
extern "C" void FUN_003a34f4(Pane* pane, Screen* screen_)
{
    Screen* screen = screen_;
    if (IsNamed(pane->name, "Picture_icon_energy01")) {
        char* group = screen->resources->icons;
        FUN_0013cd08(pane, LoadTexture(GetIconPath(pane->index), group, FUN_003f2f10(screen, 0x1ed91fca)), 1, 1);
    } else if (IsNamed(pane->name, "Text_now")) {
        void* energies = DAT_006fd720;
        int index = pane->index;
        FUN_001256ac(pane, FUN_00451c40(energies, DAT_005e3768[index]), 1, 0);
        if (IsFull(DAT_005e3768[index], energies)) {
            const char* path = "ui/common/special02_s_e.jtxs";
            char* group = screen->resources->effects;
            FUN_00541720(pane, LoadTexture(path, group, FUN_003f2f10(screen, 0x1ed91fca)));
        }
    } else if (IsNamed(pane->name, "Text_max")) {
        FUN_001256ac(pane, GetLimit(pane->index, DAT_006fd720), 1, 0);
    } else if (IsNamed(pane->name, "Text_0")) {
        if (IsNamed(pane->GetParent()->name, "HorizontalBar_obi03")) SetLabel(DAT_006fe9b8, pane, pane->index);
    }
}
extern "C" void FUN_003bb95c(void* list);
extern "C" void FUN_003e8d74(void* link);
struct Owner {
    char unknown_000[8];
    char list[0x344 - 8];
    char link[0x384 - 0x344];
    int active;
    void Deactivate()
    {
        const int& off = 0;
        active = off;
    }
    void Release()
    {
        FUN_003bb95c(list);
        FUN_003e8d74(link);
    }
};
static inline void Stop(Owner* owner)
{
    int active = owner->active;
    if (!active) return;
    owner->Deactivate();
    owner->Release();
}

// --- 0x3E8D44: if the owner is active: clears the flag and releases its list and its link
extern "C" void FUN_003e8d44(Owner* owner)
{
    Stop(owner);
}
