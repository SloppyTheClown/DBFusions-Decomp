// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <string.h>
#include <wchar.h>
typedef unsigned int u32;
struct TextureLoader;
struct QuizScene;
struct Context;
struct Question {
    int w0;
    int picture;
    bool HasPicture() const {
        return picture > 0;
    }
};
struct QuizRecord {
    int w0[3];
    Question question;
    char p14[0x24];
};
struct QuizTable {
    char p0[0x4d60];
    QuizRecord* records;
};
extern "C" int FUN_0013680c(TextureLoader*, const char* path, int group, int);
extern "C" Context* FUN_003f2f10(QuizScene*, u32 name);
extern "C" QuizTable* FUN_00158e28(int owner, u32 name);
struct TextureLoader {
    int w0;
    int Load(const char* path, int group, int mode) { int texture = FUN_0013680c(this, path, group, mode); return texture; }
};
struct Resources {
    char p0[0xf54];
    TextureLoader loader;
    TextureLoader* Loader() {
        return &loader;
    }
};
struct Context {
    Resources* resources;
    int group;
};
struct Target {
    TextureLoader* loader; int group;
    Target(Context* c) : loader(c->resources->Loader()), group(c->group) {}
    int Load(const char* path) { int texture = loader->Load(path, group, 0); return texture; }
};
struct QuizScene {
    char p0[0x18]; int owner; char p1c[0x26f0]; int texture; int w2710; int index; char p2718[0x2755 - 0x2718]; bool hasPicture;
};
static inline void LoadPicture(QuizScene* scene, const Question* question, Context* context) {
    Target target(context);
    scene->hasPicture = question->HasPicture();
    int texture;
    if (scene->hasPicture) {
        char path[0x40];
        snprintf(path, 0x40, "ui/picture/quiz_pic%02d.jtex", question->picture);
        texture = target.Load(path);
    } else {
        texture = 0;
    }
    scene->texture = texture;
}

// --- 0x3C112C: loads the picture of the current quiz question if it has one
extern "C" void FUN_003c112c(QuizScene* scene) {
    Context* context = FUN_003f2f10(scene, 0x1ed91fca);
    QuizTable* table = FUN_00158e28(scene->owner, 0x6a658e6c);
    const QuizRecord* records = table->records;
    int index = scene->index;
    const Question* question = &records[index].question;
    LoadPicture(scene, question, context);
}
typedef unsigned char u8;
struct SoundManager;
struct Model {
    u8 p0[0x2f0];
    u8 state;
};
struct ModelEntry {
    int handle;
    Model* model;
};
struct ModelTable {
    ModelEntry* entries; u32 capacity;
    Model* Find(int handle) {
        if (handle == -1) return 0;
        u32 slot = handle & (capacity - 1);
        return entries[slot].handle == handle ? entries[slot].model : 0;
    }
};
struct ModelManager {
    char p0[0x3fa4];
    ModelTable table;
};
extern "C" int FUN_001188b0(SoundManager*, int handle);
extern SoundManager* DAT_006fef00;
extern ModelManager* DAT_006fc140;
struct WaitFlags {
    u8 p0[0x20];
    u8 isModelPending;
    u8 areSoundsPending;
};
struct Loader {
    u8 p0[0x500]; WaitFlags flags; int sounds[13];
    bool IsBusy(u32 index) const { return sounds[index] && !FUN_001188b0(DAT_006fef00, sounds[index]); }
};
struct Character {
    u8 p0[0xe14];
    Loader loader;
    u8 p136c[0x255c - 0xe14 - sizeof(Loader)];
    int model;
};
static inline bool AreSoundsBusy(WaitFlags* flags, Loader* loader) {
    if (flags->areSoundsPending) {
        for (u32 i = 0; i < 13; i++) {
            if (loader->IsBusy(i)) return true;
        }
        loader->flags.areSoundsPending = 0;
    }
    return false;
}

// --- 0x5918AC: tells whether a character still waits for its sounds or its model
extern "C" int FUN_005918ac(Character* character) {
    WaitFlags* flags = &character->loader.flags;
    Loader* loader = &character->loader;
    if (!AreSoundsBusy(flags, loader)) {
        if (flags->isModelPending) {
            int handle = character->model;
            if (handle != 0) {
                Model* model = DAT_006fc140->table.Find(handle);
                if (model == 0 || model->state == 0xc) return 1;
            }
        }
    }
    return 0;
}
struct Node {
    Node* prev; Node* next; int handle; u8 isOwner;
    void SetPrev(Node* node) { prev = node; }
    void SetNext(Node* node) { next = node; }
};
struct Entry {
    int handle;
};
extern "C" void FUN_00123f8c(int handle);
extern "C" void FUN_001570d0(void* heap, void* memory);
struct EntryArray;
static inline void MoveDown(char* from, char* const& to, EntryArray* const& array, int count);
static inline void EraseEntry(char* entry, EntryArray* const array);
struct EntryArray {
    int capacity; char* data; u32 stride; int wc; int count;
    void Erase(char* entry) { EraseEntry(entry, this); }
};
static inline char* EntryAt(EntryArray& array, int index) {
    return array.data + array.stride * index;
}
static inline void MoveDown(char* from, char* const& to, EntryArray* const& array, int count) {
    int first;
    if (count >= 1) first = 1;
    else first = count;
    if (first > 0) memcpy(to, from, array->stride * first);
    int rest = count - first;
    if (rest > 0) {
        const char* next = from + array->stride * first;
        memcpy(from, next, array->stride * rest);
    }
}
static inline void EraseEntry(char* entry, EntryArray* const array) {
    int index = (u32)(entry - array->data) / (u32)array->stride;
    char* next = entry + array->stride;
    MoveDown(next, entry, array, array->count - index - 1);
    array->count--;
}
struct NodeList {
    int w0; void* heap; u8 isDynamic; Node* head; Node* tail; char p14[0x10]; Node* freeHead; Node* freeTail; EntryArray entries;
    void AddFree(Node* node) {
        if (freeHead == 0) {
            freeHead = node;
            freeTail = node;
            node->SetPrev(0);
            node->SetNext(0);
        } else {
            freeTail->SetNext(node);
            node->SetPrev(freeTail);
            node->SetNext(0);
            freeTail = node;
        }
    }
};

// --- 0x51F48C: takes a node out of the list, removes its entries from the array and frees it or puts it on the free list
extern "C" void FUN_0051f48c(NodeList* list, Node* node) {
    if (!list->isDynamic) {
        for (int i = 0; i < list->entries.count; i++) {
            char* entry = EntryAt(list->entries, i);
            if (((Entry*)entry)->handle == node->handle) {
                list->entries.Erase(entry);
                i--;
            }
        }
    }
    if (node->isOwner) {
        FUN_00123f8c(node->handle);
        FUN_001570d0(list->heap, (void*)node->handle);
    }
    if (node->prev) node->prev->next = node->next;
    else list->head = node->next;
    if (node->next) node->next->prev = node->prev;
    else list->tail = node->prev;
    if (list->isDynamic) FUN_001570d0(list->heap, node);
    else list->AddFree(node);
}
struct LayoutNode {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetVisible(int visible);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30();
    virtual void SetAlignment(int alignment);
    char p4[0x60]; int group;
};
extern "C" LayoutNode* FUN_0013cc5c(LayoutNode* root, u32 name, int group);
extern "C" const wchar_t* FUN_003eca44(u32 message);
extern "C" void FUN_0013cbe0(LayoutNode* node, const wchar_t* text, int, int);
extern "C" void FUN_001257f4(LayoutNode* node, int animation, int);
extern "C" void FUN_0011ed10(u32 sound, int, int, int, int, int, int);
struct Layout {
    int w0; int w4; LayoutNode* root;
    LayoutNode* Find(u32 name) { return FUN_0013cc5c(root, name, root->group); }
};
struct NodeRef {
    LayoutNode* node;
};
struct Dialog {
    char p0[0x98]; Layout* layout; char p9c[0xcec - 0x9c]; u8 mode; char pced[0xd3c - 0xced]; u8 state; int timer;
};
static inline void SetText(LayoutNode* node, const wchar_t* text) {
    FUN_0013cbe0(node, text, 1, 0);
}
static inline void Open(Dialog* const& dialog) {
    wchar_t text[0x80];
    Layout* const layout = dialog->layout;
    NodeRef message;
    message.node = layout->Find(0xd6484fb2);
    NodeRef shadow;
    shadow.node = layout->Find(0x960aadc7);
    const wchar_t* name;
    if (dialog->mode == 1) {
        name = FUN_003eca44(0x92a8eb9e);
        swprintf(text, 0x80, FUN_003eca44(0x7544842), name);
    } else {
        name = FUN_003eca44(0x88902732);
        swprintf(text, 0x80, FUN_003eca44(0x7544842), name);
    }
    SetText(message.node, text);
    SetText(shadow.node, text);
    message.node->SetAlignment(2);
    shadow.node->SetAlignment(2);
    layout->root->SetVisible(1);
    FUN_001257f4(layout->root, 2, 0);
    FUN_001257f4(layout->Find(0x9aac573b), 0xa, 0);
    FUN_0011ed10(0xafd84f65, 0, 0, 0, 0, 0, -1);
    dialog->timer = 0;
    dialog->state = 2;
}

// --- 0x39104C: opens a dialog: finds its two text nodes, writes the formatted name into both, starts the animations and the sound
extern "C" void FUN_0039104c(Dialog* dialog) {
    Open(dialog);
}
struct Picture;

struct SharedTable {
    char p0[0x18]; u32 slotsPerRow; char p1c[0xc]; int entrySize; char p2c[8]; char* entries;
    int* EntryAt(u32 index) { return (int*)(entries + entrySize * index); }
};
extern "C" SharedTable DAT_006fe838;
static inline u32 SlotOf(u32 key, u32 count) {
    return key % count;
}
static inline u32 IndexOf(u32 key, u32 row, SharedTable* const& table) {
    const u32& count = table->slotsPerRow;
    u32 slot = SlotOf(key, count);
    u32 index = count * row + slot;
    return index;
}
static inline void* Find(const u32& key, u32 row) {
    SharedTable* table = &DAT_006fe838;
    u32 index = IndexOf(key, row, table);
    int* entry = table->EntryAt(index);
    if ((u32)*entry != key) return 0;
    return entry + 1;
}

// --- 0x559278: looks up a key in the shared table: slot (key modulo slots per row) of the given row, returns the data behind the key or null
extern "C" void* FUN_00559278(u32 row, u32 key) {
    return Find(key, row);
}
typedef signed char s8;
struct Item {
    u8 pad[0x25e4];
    bool on;
};
extern "C" Item** FUN_001535f4(int group, int* count);
extern "C" s8 FUN_00141a3c(Item* it);
extern "C" Item* FUN_00141a54(Item* it, int part);
extern "C" int FUN_00475d04(Item* it);
static inline Item** All(int* count, const int& group) {
    *count = 0;
    return FUN_001535f4(group, count);
}
static inline bool Active(Item* it) {
    if (FUN_00141a3c(it)) {
        for (int k = 0; k < 2; k++) {
            if (FUN_00141a54(it, k)->on) return true;
        }
        return false;
    }
    return it->on != 0;
}

// --- 0x48B818: whether every listed item passes the check; with the flag only items count that are switched on themselves or have an active part
extern "C" int FUN_0048b818(int, int group, int activeOnly) {
    int count;
    Item** items = All(&count, group);
    for (int i = 0; i < count; i++) {
        Item* it;
        it = items[i];
        if (it == 0) continue;
        if (activeOnly && !Active(it)) continue;
        if (!FUN_00475d04(it)) return 0;
    }
    return 1;
}
struct Task {
    int vt;
    char* link;
    u8 p8[0x5c];
    int arg;
    u8 p68[0x168];
    int kind;
};
struct Slot {
    u8 p[8];
    Task* root;
    u8 p0c[0x100];
    int id;
};
struct Owner {
    u8 p0[0x10];
    int key;
    u8 p14[4];
    int table;
    u8 p1c[0x20];
    Slot* slots[12];
};
struct ProviderVtable {
    u8 p[0xa8];
    int (*get)(void* self, int arg);
};
struct Provider {
    ProviderVtable* vt;
    u8 p[0x54];
    int value;
};
struct Record {
    int key, id, kind, value, result;
};
extern Task* DAT_006fe914;
extern "C" Record* FUN_00370abc(int table, int key);
extern "C" Provider* FUN_0053bbd4(Task* n);
struct ProviderRef {
    Provider* p;
};
static inline Task* Parent(Task* const n) {
    return n->link ? (Task*)(n->link - 4) : 0;
}
static inline Task* Root(Task* const task) {
    Task* root = task;
    for (Task* p = Parent(task); p; p = Parent(p)) root = p;
    return root;
}
static inline void Fill(Task* task, Owner* const& o, Slot* s) {
    Record* r = FUN_00370abc(o->table, o->key);
    r->key = o->key;
    r->id = s->id;
    r->kind = task->kind;
    ProviderRef ref;
    ref.p = FUN_0053bbd4(task);
    if (ref.p == 0) {
        r->value = 0;
        r->result = -1;
    } else {
        r->value = ref.p->value;
        r->result = ref.p->vt->get(ref.p, task->arg);
    }
}
static inline void FillSlot(Owner* o) {
    Task* task = DAT_006fe914;
    if (!task) return;
    Task* const root = Root(task);
    for (u32 i = 0; i < 12; i++) {
        if (o->slots[i] && o->slots[i]->root == root) {
            Fill(task, o, o->slots[i]);
            return;
        }
    }
}

// --- 0x3F4A50: finds the slot that belongs to the top parent of the current task and fills a record with its id and the values of the task's provider
extern "C" void FUN_003f4a50(Owner* o) {
    FillSlot(o);
}
extern "C" int FUN_00303144(char*, const char*);
extern "C" void FUN_003f2fc4(void*, void*, int);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" void FUN_003f2b68(void*, int, int, int);
struct NextStep {
    char p[4];
    u8 kind;
    char q[3];
    int arg, id, state;
};
struct Data {
    char p[0x5804];
    NextStep next;
};
struct Menu {
    char p[0x24];
    Data* data;
};
struct Button {
    char p[0x1b0];
    char name[1];
};
static inline bool HasName(const char* s, Button* b) {
    return FUN_00303144(b->name, s) == 0;
}
static inline void Go(Menu* const& o, const int& n, NextStep* p) {
    u8 kind = p->kind;
    if (kind == 0) FUN_003f2fc4(o, p, n);
    else if (kind == 1) FUN_003f2948(o, p->state, 1);
    else if (kind == 2) FUN_003f2b68(o, p->id, n, p->arg);
}
static inline void Back(Menu* o) {
    Go(o, 2, &o->data->next);
}
static inline void Default(Menu* o) {
    FUN_003f2b68(o, 0x7cec35c1, 1, (int)o->data);
}

// --- 0x3B37B4: handles a button of a menu: "back" goes to the stored next step, "default01" to the fixed one
extern "C" int FUN_003b37b4(Menu* o, Button* b, int event) {
    if (event == 1) {
        if (HasName("back", b)) Back(o);
        else if (HasName("default01", b)) Default(o);
    }
    return 1;
}
struct AsyncRequest {
    char unknown_00[0x14];
    unsigned char active;
    char unknown_15[0x17];
    unsigned char state;
};
struct Log;
extern Log* DAT_006ffc08;
extern const char DAT_00615515[];
extern const char DAT_006155c0[];
extern "C" void Nop_Call(Log* log, int level);
extern "C" void TraceLog_20(Log* log, int level, ...);

// --- 0x586840: tells whether an asynchronous request is completed (state 4 or 5 while active), otherwise writes the call to the debug log
extern "C" bool FUN_00586840(AsyncRequest* o) {
    if (o->active) {
        if (o->state == 4 || o->state == 5) return true;
    } else {
        Log* log = DAT_006ffc08;
        if (log) {
            Nop_Call(log, 8);
            TraceLog_20(log, 8, DAT_00615515 + 0xaf, DAT_00615515);
            TraceLog_20(log, 8, DAT_006155c0);
        }
    }
    return false;
}
struct Vector3 {
    float x, y, z;
    Vector3(const Vector3& other) {
        *(int*)&x = *(const int*)&other.x;
        *(int*)&y = *(const int*)&other.y;
        *(int*)&z = *(const int*)&other.z;
    }
};
struct Unit {
    char unknown_00[0x28];
    Vector3 position;
    int direction;
    float height;
    char unknown_3c[0x32a8 - 0x3c];
    char aura[4];
};
struct Skill {
    char unknown_00[0xb4];
    int kind;
    int cameraMode;
    char unknown_bc[0xd0 - 0xbc];
    int motionId;
    char unknown_d4[0x108 - 0xd4];
    int specialId;
};
struct Battle {
    char unknown_00[0x2238];
    Skill* finishSkill;
    Skill* followSkill;
};
struct Attack {
    int unknown_00[2]; Unit* unit; int unknown_0c[2]; int target[3]; int targetCount; int unknown_24; Skill* skill;
};
struct Panel {
    char unknown_00[0x48];
    u8 visible;
};
extern Battle* DAT_006fbeec;
extern char* DAT_006fdc24;
extern "C" float FUN_004c9714(Unit* unit, float motionId);
extern "C" float FUN_004a86a4(Attack* attack);
extern "C" float FUN_004a0bd4(Attack* attack);
extern "C" void FUN_004c4b40(Unit* unit, const Vector3& position, int targetCount, int hasRange, float height);
extern "C" void FUN_00375844(Panel* panel);
extern "C" void FUN_003b22a0(void* window, int visible);
extern "C" void FUN_004af7b8(Unit* unit, int state, float range);
extern "C" void FUN_00480f80(Battle* battle, Unit* unit, Skill* skill, int targetCount, int* target, int flag);
extern "C" void FUN_004c8ce0(void* aura);
extern "C" void FUN_0048a118(Battle* battle, Unit* unit);
extern "C" void FUN_004a4764(Attack* attack);
extern "C" int FUN_004c6084(Skill* skill);
extern "C" void FUN_004a1b50(Attack* attack, int a, int b, int c);
extern "C" void FUN_004a7e74(Attack* attack, int state);
static inline bool IsFinish(int mode) {
    return mode == 2;
}
static inline bool IsFollowUp(int mode) {
    return mode == 0 || mode == 1;
}
static inline void SetFinishSkill(Battle* battle, Skill* const& skill) {
    battle->finishSkill = skill;
}
static inline void SetFollowSkill(Battle* battle, Skill* skill) {
    battle->followSkill = skill;
}
static inline void SetVisible(Panel* panel, bool visible) {
    panel->visible = visible;
    FUN_00375844(panel);
}
static inline void FaceTarget(Attack* attack, const Vector3& position, float range, float minimum, float height) {
    FUN_004c4b40(attack->unit, position, attack->targetCount, range > minimum, height);
}

// --- 0x4A33C4: starts an attack: turns the unit to the target, hides the battle panels, places the camera and picks the follow-up skill
extern "C" void FUN_004a33c4(Attack* attack, int nextState, int hidePanels) {
    float range = FUN_004c9714(attack->unit, (float)attack->skill->motionId);
    if (attack->skill->specialId == 0x1a) {
        FUN_004a7e74(attack, 0xe);
        return;
    }
    switch (attack->skill->kind) {
    case 2:
        range = FUN_004a86a4(attack);
        break;
    case 3:
        range = FUN_004a0bd4(attack);
        break;
    default: {
            float height = attack->unit->height;
            FaceTarget(attack, Vector3(attack->unit->position), range, 0.0f, height);
            break;
        }
    }
    if (hidePanels) {
        SetVisible((Panel*)(DAT_006fdc24 + 0x8438), false);
        FUN_003b22a0(DAT_006fdc24 + 0x75bc, 0);
    }
    FUN_004af7b8(attack->unit, 2, range);
    FUN_00480f80(DAT_006fbeec, attack->unit, attack->skill, attack->targetCount, attack->target, 1);
    FUN_004c8ce0(attack->unit->aura);
    FUN_0048a118(DAT_006fbeec, attack->unit);
    FUN_004a4764(attack);
    if (!FUN_004c6084(attack->skill)) {
        Skill* skill = attack->skill;
        const int& mode = skill->cameraMode;
        if (IsFinish(mode)) {
            FUN_00480f80(DAT_006fbeec, attack->unit, 0, attack->targetCount, attack->target, 1);
            SetFinishSkill(DAT_006fbeec, attack->skill);
            FUN_004a1b50(attack, 1, 1, 1);
            return;
        } else if (IsFollowUp(mode)) {
            SetFollowSkill(DAT_006fbeec, skill);
        }
    }
    FUN_004a7e74(attack, nextState);
}
extern "C" void FUN_004f33fc(int statistic, int amount);
struct Stock {
    int count[5];
    int unknown_14[5];
    int limit[5];
};
struct Inventory {
    int unknown_00[2];
    Stock* stock;
};
static inline int Lower(int value, int limit) {
    int result = value;
    if (limit < value) result = limit;
    return result;
}
static inline void AddItems(int* gained, Inventory* inventory) {
    for (u32 i = 0; i < 5; i++) {
        if (gained[i] > 0) FUN_004f33fc(i + 4, gained[i]);
        Stock* const& stock = inventory->stock;
        const int& amount = gained[i];
        int total = stock->count[i] + amount;
        if (total < 0) total = 0;
        stock->count[i] = Lower(total, stock->limit[i]);
    }
}

// --- 0x451B78: adds the gained amounts to the five stock counters, kept between zero and each limit, and reports every gain
extern "C" void FUN_00451b78(Inventory* inventory, int* items) {
    int* gained = items;
    AddItems(gained, inventory);
}
