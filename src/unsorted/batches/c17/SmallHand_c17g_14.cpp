// Replace the current child screen by a new one of a fixed class, with the request object reset.
// The request object is a function-local static in retail. It is spelled out here because its guard word is
// addressed from a variable in front of it that belongs to another part of the retail source file.
struct Heap;
void* operator new(unsigned int size, Heap* heap);

extern "C" void* DAT_006da2f8[];  // vtable of ScreenRequest

struct RequestRange {
    int first, second, selected;
    void Reset() {
        second = 0;
        first = 0;
        selected = -1;
    }
};

struct ScreenRequest {
    void* vtable;
    bool active;
    RequestRange range;  // +0x8
};

struct TextureSlot { char unk0[0x64]; };

extern "C" void* FUN_0013680c(TextureSlot* slot, const char* path, int flags, int unused);  // load a texture
extern "C" void FUN_0051f608(TextureSlot* slot, void* texture);

struct Screen {
    virtual void unkV00();
    virtual void Delete();
    char unk4[0xf50];
    TextureSlot atlasLoader;  // +0xf54
    TextureSlot atlasUser;    // +0xfb8
    char unk101c[0x2a18 - 0x101c];

    void* LoadAtlas(const char* path, int flags, int unused) { return FUN_0013680c(&atlasLoader, path, flags, unused); }
    void SetAtlas(void* texture) { FUN_0051f608(&atlasUser, texture); }
};

struct ScreenOwner {
    Heap* heap;
    char unk4[0xa8];
    Screen* screen;  // +0xac
    bool open;       // +0xb0
};

struct GameState {
    char unk0[0x538];
    unsigned char screenOpen : 1;
    unsigned char otherFlags : 7;
};

// Static guard bytes: the first word of this group is not a guard.
struct GuardGroup {
    char unk0[0x24];
    unsigned char guard3a4b80;
    char unk25[3];
    unsigned char guard3a5108;
};

extern "C" {
int __cxa_guard_acquire(int* guard);
void __cxa_guard_release(int* guard);
extern GuardGroup DAT_006fdf38;
extern int DAT_006fdf5c, DAT_006fdf60;           // the same two guards
extern ScreenRequest DAT_0075c950, DAT_0075c964;
extern GameState* DAT_006fd868;
// Creates a screen by the hash of its class name.
Screen* FUN_003711a0(void* memory, Heap* heap, unsigned int classHash, ScreenRequest* request, int one);
}

static inline void LoadScreenAtlas(ScreenOwner* owner, const char* path, int unused) {
    void* texture = owner->screen->LoadAtlas(path, 0x20000000, unused);
    owner->screen->SetAtlas(texture);
}

extern "C" void FUN_003a4b80(ScreenOwner* owner) {
    if (owner->screen) {
        owner->screen->Delete();
        owner->screen = 0;
    }
    if ((DAT_006fdf38.guard3a4b80 & 1) == 0) {
        int first = __cxa_guard_acquire(&DAT_006fdf5c);
        __schedule_barrier();
        if (first) {
            ScreenRequest* request = &DAT_0075c950;
            request->vtable = DAT_006da2f8;
            request->active = false;
            request->range.Reset();
            __cxa_guard_release(&DAT_006fdf5c);
        }
    }
    {
        ScreenRequest* request = &DAT_0075c950;
        bool active = true;
        request->range.Reset();
        DAT_0075c950.active = active;
    }
    owner->screen = FUN_003711a0(operator new(sizeof(Screen), owner->heap), owner->heap, 0xa49e5eca, &DAT_0075c950, 1);
    LoadScreenAtlas(owner, "ui/adventure/atlas.jtex", 0);
    owner->open = true;
    DAT_006fd868->screenOpen = 1;
}

extern "C" void FUN_003a5108(ScreenOwner* owner) {
    if (owner->screen) {
        owner->screen->Delete();
        owner->screen = 0;
    }
    if ((DAT_006fdf38.guard3a5108 & 1) == 0) {
        int first = __cxa_guard_acquire(&DAT_006fdf60);
        __schedule_barrier();
        if (first) {
            ScreenRequest* request = &DAT_0075c964;
            request->vtable = DAT_006da2f8;
            request->active = false;
            request->range.Reset();
            __cxa_guard_release(&DAT_006fdf60);
        }
    }
    {
        ScreenRequest* request = &DAT_0075c964;
        bool active = true;
        request->range.Reset();
        DAT_0075c964.active = active;
    }
    owner->screen = FUN_003711a0(operator new(sizeof(Screen), owner->heap), owner->heap, 0xbccc7758, &DAT_0075c964, 1);
    LoadScreenAtlas(owner, "ui/adventure/atlas.jtex", 0);
    owner->open = true;
    DAT_006fd868->screenOpen = 1;
}
