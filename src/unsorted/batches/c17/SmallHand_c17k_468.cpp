// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <stdarg.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;

struct MessageSlot {
    int mode;
    int unknown4, unknown8;
    wchar_t name[0x10];
    wchar_t text[0x200];
    int unknown42C;
    int sound;
    int unknown434;
    u8 unknown438;
    void Reset() {
        mode = 0;
        name[0] = 0;
        text[0] = 0;
        unknown42C = 0;
        sound = 0;
        unknown434 = 0;
        unknown4 = 0;
        unknown8 = 0;
        unknown438 = 0;
    }
};
struct MessageLink {
    int unknown0;
    u8 active;
    int unknown8, unknownC;
    int id;
    void Reset() {
        active = 0;
        unknownC = 0;
        unknown8 = 0;
        id = -1;
    }
};
struct MessageBuffer {
    u8 data[0x40];
    u8 unknown40, unknown41;
    void Clear() {
        memset(data, 0, sizeof(data));
        unknown40 = 0;
        unknown41 = 0;
    }
};
struct MessageEvent {
    s8 kind;
    MessageSlot slots[16];
    int unknown43C4, unknown43C8, unknown43CC, unknown43D0;
    int unknown43D4, unknown43D8, unknown43DC;
    s8 unknown43E0;
    int unknown43E4, unknown43E8, unknown43EC;
    MessageLink first, second;
    MessageBuffer buffer;
    void Reset() {
        kind = -1;
        unknown43D4 = 0;
        unknown43D8 = 0;
        unknown43DC = -1;
        unknown43E0 = -1;
        unknown43E4 = -1;
        first.Reset();
        second.Reset();
        for (int i = 0; i < 16; i++) slots[i].Reset();
        unknown43C4 = 0;
        unknown43C8 = 0;
        unknown43CC = 0;
        unknown43D0 = 0;
        unknown43E8 = 0;
        unknown43EC = 0;
        buffer.Clear();
    }
};
struct MessageOwner {
    u8 unknown0[0xfc];
    MessageEvent event;
    u8 unknown4558[0x4564 - 0x4558];
    u32 nameId;
};
extern void* DAT_006fe9b8;
extern wchar_t DAT_008ad13c[0x200];
extern "C" const wchar_t* FUN_00158ee0(void* messages, u32 id);
extern "C" void FUN_001005b8(wchar_t* to, const wchar_t* from, u32 size);
extern "C" void FUN_00176ad8(wchar_t* to, u32 size, const wchar_t* format, va_list args);
extern "C" void FUN_003f2a54(MessageOwner* owner, u32 id, MessageEvent* event, bool now);
extern "C" int FUN_00128c5c(const char* name);

static inline const wchar_t* GetMessage(u32 id) {
    return FUN_00158ee0(DAT_006fe9b8, id);
}
static inline const wchar_t* FormatMessage(const wchar_t* format, va_list args) {
    FUN_00176ad8(DAT_008ad13c, 0x200, format, args);
    return DAT_008ad13c;
}
// The size by reference is loaded before the null test, as in retail.
static inline void CopyText(wchar_t* to, const wchar_t* from, const u32& size) {
    if (to) FUN_001005b8(to, from, size);
}
// The references keep the kind's store after the reset and the slot number in a register.
static inline void SetKind(MessageEvent* const& event, const int& kind) {
    event->kind = kind;
}
static inline MessageSlot* GetSlot(MessageEvent* event, const int& slot) {
    return &event->slots[slot];
}
static inline void SetText(MessageEvent* event, const int& slot, const wchar_t* format, ...) {
    va_list args;
    va_start(args, format);
    MessageSlot* target = GetSlot(event, slot);
    const wchar_t* text = FormatMessage(format, args);
    CopyText(target->text, text, 0x200);
}

// --- 0x3CCD1C: shows the message with the object's name filled in and plays the jingle for it
extern "C" void FUN_003ccd1c(MessageOwner* owner) {
    wchar_t text[0x40];
    const wchar_t* format = GetMessage(0x70bab116);
    swprintf(text, 0x40, format, GetMessage(owner->nameId));
    int slot = 0;
    owner->event.Reset();
    SetKind(&owner->event, 5);
    SetText(&owner->event, slot, text);
    owner->event.slots[0].sound = FUN_00128c5c("CRI_BGM_JING_FEELGOOD_B");
    FUN_003f2a54(owner, 0x3ff5896c, &owner->event, true);
}

struct FileLoader;
struct CurrentArea;
struct FolderTable {
    u8 unknown0[0x24];
    const char* areaFolder;
};
struct CommandFiles {
    u8 unknown0[0x20];
    int heap;
    u8 unknown24[0x68 - 0x24];
    int commands;
    int parameters;
};
extern FileLoader* DAT_006fef00;
extern CurrentArea* DAT_006fbd64;
extern FolderTable DAT_006fcb74;
extern "C" int FUN_00124574(FileLoader* loader, const char* path, int mode, int heap);
extern "C" u8 FUN_00491920(CurrentArea* area);

// --- 0x43DAB8: loads the two command files (parameters and data) that belong to the current area's letter
extern "C" void FUN_0043dab8(CommandFiles* files) {
    if (!DAT_006fbd64) return;
    int letter = FUN_00491920(DAT_006fbd64) + 'a';
    char path[0x40];
    snprintf(path, 0x40, "%s/comm%c/comm%c_param.bin", DAT_006fcb74.areaFolder, letter, letter);
    files->parameters = FUN_00124574(DAT_006fef00, path, 1, files->heap);
    snprintf(path, 0x40, "%s/comm%c/comm%c.bin", DAT_006fcb74.areaFolder, letter, letter);
    files->commands = FUN_00124574(DAT_006fef00, path, 1, files->heap);
}

struct EntryKey {
    int id;
    int crc;
};
struct EntryReference {
    int unknown0;
    EntryKey key;
};
struct Request {
    u32 key;
    int id;
    int unknown8, unknownC;
    Request() : key(0), id(0), unknown8(0), unknownC(0) {
    }
};
struct EntryData {
    u8 unknown0[0x1c];
    int number;
};
struct Entry;
struct EntryTable {
    u8 unknown0[0x909c];
    Entry* entries[1];
};
struct Receiver;
extern "C" void* FUN_00595844(Receiver* receiver, int id, int* index);
extern "C" bool FUN_005943f4(EntryTable* table, int id, u32* index, int* slot);
extern "C" EntryData* FUN_00591994(Entry* entry);
extern "C" u32 FUN_0056af38(const char* text, u32 crc);
extern "C" void FUN_0051d78c(Receiver* receiver, Request* request);

// --- 0x4984BC: builds the lookup key of an entry from its number written as text and sends a request with it to the receiver
extern "C" void FUN_004984bc(EntryTable* table, Receiver* receiver, EntryReference* reference) {
    const EntryKey& key = reference->key;
    if (!FUN_00595844(receiver, key.id, 0)) return;
    u32 index;
    Request request;
    request.id = key.id;
    if (!FUN_005943f4(table, key.id, &index, 0)) return;
    Entry* entry = table->entries[index];
    if (!entry) return;
    char text[8];
    const int& number = FUN_00591994(entry)->number;
    snprintf(text, 8, "%d", number);
    text[7] = 0;
    request.key = FUN_0056af38(text, key.crc);
    request.unknown8 = 0;
    request.unknownC = 0;
    FUN_0051d78c(receiver, &request);
}

struct ProgressEntry {
    int count;
    int goal;
    int unknown8, unknownC;
};
struct ProgressList {
    u8 unknown0[0x10];
    ProgressEntry* entries;
    u8 unknown14[0x204];
    wchar_t text[0x100];
};
extern "C" const wchar_t* FUN_00504cc8(ProgressList* list, int index);
extern "C" const wchar_t* FUN_003eca44(u32 textId);

// --- 0x504BC4: writes the progress text of entry i in one of three formats: count and goal differ, both equal, both zero
extern "C" wchar_t* FUN_00504bc4(ProgressList* list, int index) {
    int goal;
    if (list->entries[index].count == list->entries[index].goal) {
        if (list->entries[index].count != 0) {
            const wchar_t* name = FUN_00504cc8(list, index);
            const wchar_t* format = FUN_003eca44(0x8014faa7);
            swprintf(list->text, 0x100, format, list->entries[index].count, name);
        } else {
            const wchar_t* name = FUN_00504cc8(list, index);
            const wchar_t* format = FUN_003eca44(0x191dab1d);
            swprintf(list->text, 0x100, format, name);
        }
    } else {
        const wchar_t* name = FUN_00504cc8(list, index);
        const wchar_t* format = FUN_003eca44(0xf713ca31);
        goal = list->entries[index].goal;
        const int& count = list->entries[index].count;
        swprintf(list->text, 0x100, format, count, goal, name);
    }
    return list->text;
}
