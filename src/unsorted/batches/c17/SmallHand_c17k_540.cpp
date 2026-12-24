// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Vector {
    float x, y;
};
struct Position {
    float x;
    int y;
    Position(float x_, int y_) : x(x_), y(y_) {}
};
struct Pane {
    virtual void unknown_00();
    virtual void unknown_04();
    virtual void unknown_08();
    virtual void unknown_0c();
    virtual void unknown_10();
    virtual void unknown_14();
    virtual void unknown_18();
    virtual void unknown_1c();
    virtual void unknown_20();
    virtual void unknown_24();
    virtual void unknown_28();
    virtual void unknown_2c();
    virtual void unknown_30();
    virtual void unknown_34();
    virtual void Show(int on);
    virtual void unknown_3c();
    virtual void unknown_40();
    virtual void Move(const Vector& position);
    char data_04[0x60];
    int group;
    float x;
    int y;
    float width;
    void SetPosition(const Position& position) { Move((const Vector&)position); }
};
extern "C" Pane* FUN_0013cc5c(Pane* parent, u32 name, int group);
extern "C" void FUN_0013cc0c(Pane* pane, int text, int visible, int mode, int style);
extern "C" void FUN_005415b8(Pane* pane);
extern u32 DAT_005e46e4[];
extern int DAT_006fe9b8;
static inline Pane* FindPane(u32 name, Pane* parent) {
    return FUN_0013cc5c(parent, name, parent->group);
}
static inline void PlaceAfter(float& x, Pane*& previous, Pane*& pane)
{
    x += (previous->width + pane->width) * 0.5f;
    pane->SetPosition(Position(x, pane->y));
}
static inline void SetLast(const int& text, Pane* pane)
{
    if (text) {
        pane->Show(1);
        FUN_0013cc0c(pane, text, 1, 0, DAT_006fe9b8);
    } else {
        pane->Show(0);
    }
}

// --- 0x3EA688: fills four panes of a row with texts, places each one after the previous by width, and shows or hides the total
extern "C" void FUN_003ea688(Pane* window, int* texts, u32 count_, int last)
{
    u32 count = count_;
    Pane* previous = 0;
    float previous_width;
    for (u32 i = 0; i < 4; i++) {
        Pane* pane = FindPane(DAT_005e46e4[i], window);
        float x = 0.0f;
        float width = pane->width;
        if (previous) x = pane->x - (width + previous_width) * 0.5f;
        previous_width = width;
        if (i < count) {
            FUN_0013cc0c(pane, texts[i], 1, 1, DAT_006fe9b8);
            if (previous) PlaceAfter(x, previous, pane);
        } else {
            FUN_005415b8(pane);
        }
        previous = pane;
    }
    Pane* total = FUN_0013cc5c(window, 0xa95c9351, window->group);
    SetLast(last, total);
}
typedef unsigned char u8;
struct Task {
    char unknown_000[0x158];
    u8 busy;
    char unknown_159[0x194 - 0x159];
    int count;
    int waiting;
    char unknown_19c[0x1bc - 0x19c];
    int pending;
    bool IsIdle() const
    {
        if (busy || waiting || pending) return false;
        return true;
    }
};
struct Node {
    Node* previous;
    Node* next;
    int unknown_08;
    int owner;
    u32 mask;
    u8 unknown_14, unknown_15, finishing, unknown_17;
    Task task;
    void SetNext(Node* const& node) { next = node; }
    Node* GetPrevious() const { return previous; }
    Node* GetNext() const { return next; }
};
struct List {
    Node* head;
    Node* tail;
    void SetHead(Node* node) { head = node; }
    void UnlinkFront(Node* node)
    {
        if (node->GetPrevious()) node->GetPrevious()->SetNext(node->GetNext());
        else SetHead(node->GetNext());
    }
    void UnlinkBack(Node* node) { (node->GetNext() ? node->GetNext()->previous : tail) = node->GetPrevious(); }
    void Remove(Node* node)
    {
        node->owner = 0;
        UnlinkFront(node);
        UnlinkBack(node);
    }
};
struct Owner {
    char unknown_000[8];
    u32 mask;
    char unknown_00c[0xe00];
    List list;
};
extern "C" void FUN_00567df0(Task* task);
extern "C" void FUN_005601d8(Task* task);
static inline void Finish(Task* task)
{
    if (task->count > 0) FUN_005601d8(task);
}

// --- 0x55E2D0: runs every task in the list whose mask is allowed, unlinks the ones that are finishing and idle, and finishes them
extern "C" void FUN_0055e2d0(Owner* owner)
{
    for (Node* node = owner->list.head; node;) {
        u32 allowed = owner->mask;
        u32 needed = node->mask;
        Node* next = node->next;
        if (!(needed & ~allowed)) {
            FUN_00567df0(&node->task);
            if (node->finishing && node->task.IsIdle()) {
                node->owner = 0;
                owner->list.Remove(node);
                Finish(&node->task);
            }
        }
        node = next;
    }
}
struct Mode {
    char unknown_000[0xe24];
    u8 state;
};
struct Menu {
    char unknown_0000[0x24];
    Mode* mode;
    char unknown_0028[0x26e8 - 0x28];
    char cursor[0x58];
    u8 wide;
    int IsWide() const
    {
        const u32& offset = 0x2740;   // of the member wide
        if (*(const u8*)(offset + (u32)this) == 0) return 0;
        return 1;
    }
};
extern "C" void FUN_004ebf48(Mode* mode, bool wide, int x, int y);
extern "C" void FUN_004ebed4(Mode* mode, void* cursor, int x, int y);
static inline bool IsBusy(Mode* const& mode) {
    return mode->state == 0x19 || mode->state == 0x1a;
}
static inline void Place(Menu* const& menu, const int& x, const int& y) {
    FUN_004ebf48(menu->mode, menu->IsWide(), x, y);
}
static inline void Draw(int force, int y, int x, Menu* menu)
{
    const int& top = y;
    if (!(force == 0 && IsBusy(menu->mode))) Place(menu, x, top);
    FUN_004ebed4(menu->mode, menu->cursor, x, top);
}

// --- 0x487850: draws a menu item at a position unless the mode is busy, then places the cursor there
extern "C" void FUN_00487850(Menu* menu, int x, int y, int force)
{
    Draw(force, y, x, menu);
}
struct Value {
    int key;
    u8 type;
    void* pointer;
    void SetPointer(void* p)
    {
        pointer = p;
        type = 9;
    }
};
struct Params;
extern "C" Value* FUN_0012abf0(Params* params, u32 key, int deep);
struct Params {
    int count, unknown_04;
    Value* values;
    Value* Find(u32 key) { return FUN_0012abf0(this, key, 0); }
    void PutPointer(u32 key, void* p)
    {
        Value* value = Find(key);
        value->SetPointer(p);
    }
};
struct Game {
    char unknown_000[0x578];
    Params params;
    Params* GetParams() { return &params; }
};
extern "C" Game* DAT_006fd854;

// --- 0x3E4CC0: puts the object as a pointer value under a fixed key into the game's parameter list
extern "C" void FUN_003e4cc0(void* self)
{
    Params* params = DAT_006fd854->GetParams();
    params->PutPointer(0x9c82d866, self);
}
struct Battle;
struct BattleMenu {
    char p0[0x2b8];
    u8 mode;
    void SetMode(u8 value) {
        mode = value;
    }
};
extern Battle* DAT_006fbeec;
extern BattleMenu* DAT_006fbd34;
extern void* DAT_006fdc24;
extern char DAT_00771568[];
extern "C" int* FUN_001535e8(Battle* battle, int side, int* count);
extern "C" int FUN_00592e1c(int unit, int kind);
extern "C" void FUN_0049917c(BattleMenu* menu);
extern "C" int FUN_00593e30(Battle* battle, int index);
extern "C" void FUN_00499edc(BattleMenu* menu, int page);
extern "C" void FUN_00482250(Battle* battle, int slot, int side, const char* file);
extern "C" void FUN_00493580(BattleMenu* menu, int page, int option);
extern "C" void FUN_00497130(BattleMenu* menu, int kind, int time);
extern "C" void FUN_00499344(BattleMenu* menu, int kind, void (*done)(), Battle* battle, int time, void* data);
extern "C" void FUN_0039761c(void* sequence);
extern "C" void FUN_004cb4b8();
static inline Battle* GetBattle() {
    return DAT_006fbeec;
}
static inline int Page(int index) {
    return FUN_00593e30(GetBattle(), index);
}
static inline bool CanFuse(const int& unit) {
    return FUN_00592e1c(unit, 1) != 0;
}
static inline void LoadFile(const char* file) {
    FUN_00482250(GetBattle(), 0, 0, file);
}
static inline int Open() {
    int count = 0;
    int* const units = FUN_001535e8(GetBattle(), 0, &count);
    bool fusion = 0;
    for (u32 i = 0; (int)i < count; i++) {
        if (CanFuse(units[i])) {
            fusion = true;
            break;
        }
    }
    FUN_0049917c(DAT_006fbd34);
    DAT_006fbd34->SetMode(2);
    FUN_00499edc(DAT_006fbd34, Page(1));
    if (fusion) LoadFile("btl_op_0010.jarc");
    else LoadFile("btl_op_0000.jarc");
    FUN_00493580(DAT_006fbd34, Page(2), 0);
    FUN_00497130(DAT_006fbd34, 5, -1);
    FUN_00499344(DAT_006fbd34, 1, FUN_004cb4b8, GetBattle(), -1, DAT_00771568);
    FUN_0039761c(DAT_006fdc24);
    return 1;
}

// --- 0x4CB6C0: opens the battle fusion menu: loads the scene file with or without fusion units and shows the page
extern "C" int FUN_004cb6c0() {
    return Open();
}
struct Chunk {
    u32 tag;
    int size;
    Chunk* Data() { return this + 1; }
};
struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int HasItem();
    char p4[0xc];
    u8 kind;
    char p11[0x1ac - 0x11];
    int levels;
    char p1b0[0x10];
    int item;
    char p1c4[0x218 - 0x1c4];
    int first;
    int x21c;
    int names;
    int x224;
    int texts;
};
struct ResourceRef {
    Resource* resource;
};
struct ChunkRef {
    Chunk* data;
};
extern "C" void FUN_003fa738(void* reader, Chunk* data, int target, int flags);

// --- 0x3FC750: reads the chunks of a window resource (item, previous, next, text, button, level) and hands each to the loader, returns the bytes used
extern "C" int FUN_003fc750(void* self, Chunk* start, Resource* owner, int options) {
    void* reader = self;
    Chunk* chunk = start;
    ResourceRef ref;
    ref.resource = owner;
    const int flags = options;
    int kind = ref.resource->kind;
    int used = 0;
    if (ref.resource->HasItem()) {
        Chunk* head = chunk;
        if (head->tag == 0x4d455449) {  // 'ITEM'
            chunk = head->Data();
            FUN_003fa738(reader, chunk, ref.resource->item, flags);
            used = head->size;
        }
    }
    if (kind == 0x12) goto named;
    if (kind == 0x13) goto button;
    if (kind == 0xe || kind == 0xf) goto level;
    return used;
    named:
    if (chunk->tag == 0x56455250) {  // 'PREV'
        Chunk* data = chunk->Data();
        FUN_003fa738(reader, data, ref.resource->first, flags);
        int size = chunk->size;
        Chunk* head = data - 1;
        chunk = (Chunk*)(size + (int)head);
        used += size;
    }
    if (chunk->tag == 0x5458454e) {  // 'NEXT'
        ChunkRef next;
        next.data = chunk->Data();
        FUN_003fa738(reader, next.data, ref.resource->names, flags);
        int size = chunk->size;
        Chunk* head = next.data - 1;
        chunk = (Chunk*)(size + (int)head);
        used += size;
    }
    if (chunk->tag == 0x54584554) {  // 'TEXT'
        Chunk* data = chunk->Data();
        FUN_003fa738(reader, data, ref.resource->texts, flags);
        used += chunk->size;
    }
    return used;
    button:
    if (chunk->tag == 0x204e5442) {  // 'BTN '
        Chunk* data = chunk->Data();
        FUN_003fa738(reader, data, ref.resource->first, flags);
        used += chunk->size;
    }
    return used;
    level:
    if (chunk->tag == 0x5256454c) {  // 'LEVR'
        Chunk* data = chunk->Data();
        FUN_003fa738(reader, data, ref.resource->levels, options);
        used += chunk->size;
    }
    return used;
}
struct Fade {
    char p0[0xf4];
    float speed;
};
struct Model {
    char p0[0x24];
    Fade* fade;
    int x28;
    int* animations;
    char p30[0x2c];
    int (*getAnimation)(Model* model, int track, int animation, int layer);
};
struct Body {
    char p0[0x13c];
    Model* model;
};
struct Unit {
    char p0[0x50c];
    Body* body;
};
struct Motion {
    char p0[0x18];
    Unit* unit;
    char p1c[0xa8];
    u8 locked;
};
struct Entry {
    char p0[0x18];
    int animation;
};
extern "C" void FUN_004b0c08(Motion* motion);
extern "C" void* FUN_0017047c(Body* body);
extern "C" int FUN_0058a318(void* entries, int id);
extern "C" Entry* FUN_00158dd4(void* entries, int id);
extern "C" int FUN_0011ed10(u32 sound, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_0042ea28(Body* body, int track, int animation, int layer, int a, int b, int c);
extern "C" int FUN_004b67d8(Motion* motion);
static inline int Animation(Model* model, int track) {
    if (!model->getAnimation) return model->animations[track];
    return model->getAnimation(model, track, model->animations[track], 1);
}
static inline Body* GetBody(Motion* motion) {
    return motion->unit->body;
}
static inline int HasEntry(Body* body, int id) {
    return FUN_0058a318(FUN_0017047c(body), id);
}
static inline Entry* FindEntry(Body* body, int id) {
    return FUN_00158dd4(FUN_0017047c(body), id);
}
static inline void SetFadeSpeed(Body* body, float speed) {
    body->model->fade->speed = speed;
}
static inline bool Finished(Motion* motion) {
    return FUN_004b67d8(motion);
}
static inline void Play(Body* body, int animation, const int& a, const int& b, int c) {
    FUN_0042ea28(body, 0, animation, 2, a, b, c);
}

// --- 0x4B7C6C: unit reaction: sets the fade speed, then plays animation 0x21 of the entry with its sound when it is not running yet, or the default one when the motion has ended
extern "C" void FUN_004b7c6c(Motion* motion) {
    FUN_004b0c08(motion);
    const int& zero = 0;
    Body* body = GetBody(motion);
    SetFadeSpeed(body, 1.0f);
    if (HasEntry(body, 0x21)) {
        Entry* entry = FindEntry(body, 0x21);
        if (Animation(body->model, 0) != entry->animation) {
            FUN_0011ed10(0xc6941e01, 0, 0, 0, zero, zero, -1);
            const int& on = 1;
            FUN_0042ea28(body, 0, entry->animation, 2, zero, zero, on);
        }
    } else if (Finished(motion) && !motion->locked) {
        Play(body, 1, zero, zero, 1);
    }
}
