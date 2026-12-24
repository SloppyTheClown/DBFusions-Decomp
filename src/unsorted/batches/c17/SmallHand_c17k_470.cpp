// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;

struct FrameNode;
struct FrameNodeMethods {
    void* unknown0[31];
    void (*setState)(FrameNode* frame, int state);
};
struct FrameNode {
    FrameNodeMethods* methods;
};
struct ListScene {
    int unknown0;
    int unknown4;
    SceneNode* root;
};
struct ListWindow {
    int unknown0;
    ListScene* scene;
};
extern "C" void* DAT_006fe9b8;
extern "C" SceneNode* FUN_0013c9dc(SceneNode* list, int row);
extern "C" void FUN_0013cc0c(SceneNode* node, int textId, int a, int b, void* messages);
extern "C" void FUN_0013cbe0(SceneNode* node, const wchar_t* text, int a, int b);
extern "C" const wchar_t* FUN_003eca44(u32 textId);

// --- 0x3DE3C8: fills one row of a list: name, formatted number and the display state of its frame
extern "C" void FUN_003de3c8(ListWindow* window, int row, int nameId, int number, int state) {
    SceneNode* root = window->scene->root;
    SceneNode* list = FUN_0013cc5c(root, 0x6cf2c041, root->group);
    SceneNode* line = FUN_0013c9dc(list, row);
    SceneNode* name = FUN_0013cc5c(line, 0xaaa7b62a, line->group);
    FUN_0013cc0c(name, nameId, 1, 0, DAT_006fe9b8);
    line = FUN_0013c9dc(list, row);
    SceneNode* label = FUN_0013cc5c(line, 0xcd205c36, line->group);
    wchar_t text[0x40];
    swprintf(text, 0x40, FUN_003eca44(0x2c3dee56), number);
    FUN_0013cbe0(label, text, 1, 0);
    line = FUN_0013c9dc(list, row);
    FrameNode* frame = (FrameNode*)FUN_0013cc5c(line, 0x2f816047, line->group);
    frame->methods->setState(frame, state);
}

struct NamedRecord {
    u8 unknown0[0x20c];
};
struct EntryData {
    u8 unknown0[0x35];
    u8 flag;
    int id;
    int unknown3C;
    NamedRecord* record;
    u8 unknown44[8];
    const char* name;
    u8 unknown50[0x13e8 - 0x50];
};
struct NamedEntry {
    EntryData* data;
    int id;
    u8 unknown8, unknown9, unknownA;
    char name[0x41];
};
struct NamedEntryList {
    int unknown0;
    Heap* heap;
    NamedRecord* records;
    u8 unknownC[0x160 - 0xc];
    NamedEntry* entries[1];
};
extern "C" EntryData* FUN_0044280c(EntryData* data, Heap* heap);

// --- 0x465B58: creates entry i of a list with a name of up to 63 characters, an id and a flag, and connects it to its data record
extern "C" void FUN_00465b58(NamedEntryList* list_, int index, int id, const char* name, u8 flag) {
    NamedEntryList* list = list_;  // the copy decides when index is saved and which register holds the 0
    list->entries[index] = new (list->heap) NamedEntry;
    list->entries[index]->data = FUN_0044280c(new (list->heap) EntryData, list->heap);
    list->entries[index]->unknown9 = 0;
    list->entries[index]->id = id;
    list->entries[index]->unknown8 = 0;
    list->entries[index]->unknownA = 0;
    snprintf(list->entries[index]->name, 64, "%s", name);
    list->entries[index]->data->name = list->entries[index]->name;
    list->entries[index]->data->id = id;
    list->entries[index]->data->flag = flag;
    if (list->records) list->entries[index]->data->record = &list->records[id];
}

struct AvatarModel {
    u8 unknown0[0x120];
};
struct AvatarParts {
    u8 unknown0[6];
    u8 first;
    u8 unknown7;
    u8 second;
    u8 unknown9[0x57];
};
struct AvatarEntry {
    u8 unknown0[0x20];
    u8 flags;
    u8 unknown21[0x50 - 0x21];
    AvatarParts parts[2];
    u8 unknown110[0x228 - 0x110];
};
struct AvatarList {
    AvatarEntry* entries;
    AvatarEntry extra[1];
    u8 unknown22C[0xf20 - 0x22c];
    u32 current;
    void Select(int index) {
        current = index;
    }
};
struct AvatarManager;
struct AvatarScene {
    u8 unknown0[0x68];
    u8 parts[0x490 - 0x68];
    AvatarModel models[40];
};
struct GuardBlock {
    u8 unknown0[8];
    u8 nameTableGuard;
};
extern GuardBlock DAT_006fc140;
extern u8 DAT_006fc148;
extern u32 DAT_00741ccc[5];
extern "C" int __cxa_guard_acquire(void* guard);
extern "C" void Nop_Call(void*);
extern "C" AvatarManager* FUN_00422ef0();
extern "C" AvatarList* LoadWord_c2c(AvatarManager* manager);
extern "C" void FUN_0042c860(AvatarList* list, AvatarModel* model, int entry);
extern "C" u32 FUN_00128c5c(const char* name);
extern "C" void FUN_0041ef4c(AvatarScene* scene, AvatarModel* model, u8 first, u8 second, const u32* names, int count);
extern "C" AvatarModel* FUN_00596b8c(void* parts, u32 name, int a, int b);
extern "C" void FUN_00428610(AvatarManager* manager, AvatarModel* to, const AvatarModel* base, const AvatarModel* part);
extern "C" void FUN_0042c53c(AvatarList* list, AvatarModel* model, int a);

static inline int PartsIndex(AvatarEntry* entry) {
    if (entry->flags & 2) return 1;
    return 0;
}
static inline const AvatarParts& CurrentParts(AvatarEntry* entry) {
    return entry->parts[PartsIndex(entry)];
}
// Entries 0 and 1 are in the list, entries 12 and up in the extra array.
static inline AvatarEntry* CurrentEntry(AvatarList* list) {
    u32 index = list->current;
    if (index >= 12) {
        int extra = index - 12;
        return &list->extra[extra];
    }
    if (index < 2) return &list->entries[index];
    return 0;
}

// --- 0x41F1DC: registers the avatar model slots and the name table, places the avatar by the current entry and loads two parts
extern "C" void FUN_0041f1dc(AvatarScene* scene) {
    AvatarList* avatars = LoadWord_c2c(FUN_00422ef0());
    AvatarList* list = avatars;  // the copy decides which of scene and list gets the first saved register
    FUN_0042c860(list, &scene->models[0], -1);
    FUN_0042c860(list, &scene->models[17], 0);
    FUN_0042c860(list, &scene->models[19], 1);
    FUN_0042c860(list, &scene->models[21], 2);
    if (!(DAT_006fc140.nameTableGuard & 1) && __cxa_guard_acquire(&DAT_006fc148)) {
        DAT_00741ccc[0] = FUN_00128c5c("avatar_base");
        DAT_00741ccc[1] = FUN_00128c5c("019a");
        DAT_00741ccc[2] = FUN_00128c5c("013a");
        DAT_00741ccc[3] = FUN_00128c5c("001a");
        DAT_00741ccc[4] = FUN_00128c5c("032a");
        Nop_Call(&DAT_006fc148);
    }
    const AvatarParts& parts = CurrentParts(CurrentEntry(list));
    FUN_0041ef4c(scene, &scene->models[27], parts.first, parts.second, DAT_00741ccc, 5);

    AvatarModel* firstPart = FUN_00596b8c(scene->parts, 0x88c80f19, 0, 0);
    FUN_00428610(FUN_00422ef0(), &scene->models[28], &scene->models[17], firstPart);
    list->Select(0x11);
    FUN_0042c53c(list, &scene->models[28], 1);

    AvatarModel* secondPart = FUN_00596b8c(scene->parts, 0x91d33e58, 0, 0);
    FUN_00428610(FUN_00422ef0(), &scene->models[29], &scene->models[17], secondPart);
    list->Select(0x12);
    FUN_0042c53c(list, &scene->models[29], 1);
    list->Select(0);
}
