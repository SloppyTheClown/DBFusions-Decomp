// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

struct FileLoader;
struct ContentManager;
struct ContentPackage;
struct ContentEntry {
    ContentPackage* package;
};
struct ParameterReader {
    int unknown0, unknown4;
    u32 count;
    u8 unknownC[0x20];
};
struct ParameterRecord {
    u32 checksum;
    u8 data[0x1c];
};
struct ContentSearch {
    int heap;
    u8 state;
    u8 unknown5[3];
    u32 index;
    ContentEntry* entry;
    int file;
    u8 failed, found;
    u8 unknown16[2];
    u8 key[8];
};
extern ContentManager* DAT_006fe91c;
extern FileLoader* DAT_006fef00;
// A call the linker folded into one load: the signed byte at 0x18 of the manager.
extern "C" int LoadSbyte_18(ContentManager* manager);
extern "C" void FUN_0056c960(ContentManager* manager);
extern "C" int FUN_005974e8(ContentManager* manager);
extern "C" int FUN_00597488(ContentManager* manager);
extern "C" u32 FUN_0059746c(ContentManager* manager);
extern "C" ContentEntry* FUN_005974b4(ContentManager* manager, u32 index);
extern "C" int FUN_0056f9cc(ContentPackage* package, int a);
extern "C" const char* FUN_0056f98c(ContentPackage* package);
extern "C" void FUN_0056fb04(ContentPackage* package);
extern "C" int FUN_00124574(FileLoader* loader, const char* path, int mode, int heap);
extern "C" int FUN_001188b0(FileLoader* loader, int file);
extern "C" s8* FUN_001245ac(FileLoader* loader, int file, int a);
extern "C" void FUN_001180b4(FileLoader* loader, int file);
extern "C" void FUN_0010cb48(FileLoader* loader, int file);
extern "C" void FUN_0056a944(ParameterReader* reader, const void* data);
extern "C" void FUN_0056a968(ParameterReader* reader);
extern "C" ParameterRecord* FUN_00596a24(ParameterReader* reader, u32 index);
extern "C" u32 FUN_00156d18(const void* data, int size);
extern "C" int FUN_003db2cc(ParameterRecord* record, const u8* key, int a);

// Hands a constant on as a reference: together with the inner block in ReadWord, the do/while around case 4 and the
// helper with the magic word as a reference parameter this decides the scratch registers of the magic word test.
template <class T> static inline const T& AsReference(const T& value) {
    return value;
}
static inline u32 ReadWord(const s8* bytes) {
    {
        int word = (bytes[0] | (bytes[1] << 8)) | ((bytes[2] << 16) | ((u8)bytes[3] << 24));
        return word;
    }
}

static inline void Update(ContentSearch* search, u32& magic) {
    switch (search->state) {
    case 0:
        break;
    case 1:
        FUN_0056c960(DAT_006fe91c);
        search->state = AsReference(2);
        break;
    case 2:
        if (FUN_005974e8(DAT_006fe91c)) {
            if (!LoadSbyte_18(DAT_006fe91c)) search->failed = AsReference(1);
            search->state = 0;
        } else if (!FUN_00597488(DAT_006fe91c)) {
            search->index = 0;
            search->state = 3;
        }
        break;
    case 3: {
        char path[0x100];
        u32 count = FUN_0059746c(DAT_006fe91c);
        if (search->index >= count) {
            search->failed = 0;
            search->state = 0;
            return;
        }
        search->entry = FUN_005974b4(DAT_006fe91c, search->index);
        if (FUN_0056f9cc(search->entry->package, 0)) {
            sprintf(path, "%s/content.jprm", FUN_0056f98c(search->entry->package));
            search->file = FUN_00124574(DAT_006fef00, path, 1, search->heap);
            if (search->file) {
                search->state = 4;
                return;
            }
        }
        search->failed = 1;
        search->state = 0;
        break;
    }
    case 4:
        do {
            if (FUN_001188b0(DAT_006fef00, search->file)) {
                s8* data = FUN_001245ac(DAT_006fef00, search->file, 1);
                magic = ReadWord(data);
                if (magic == AsReference(0x5846506a)) {  // "jPFX"
                    ParameterReader reader;
                    FUN_0056a944(&reader, data);
                    u32 count = reader.count;
                    for (u32 i = 0; i < count; i++) {
                        ParameterRecord* record = FUN_00596a24(&reader, i);
                        if (FUN_00156d18(record->data, 0x1c) == record->checksum) {
                            if (FUN_003db2cc(record, search->key, 0)) search->found = 1;
                        }
                    }
                    FUN_0056a968(&reader);
                }
                FUN_001180b4(DAT_006fef00, search->file);
                FUN_0010cb48(DAT_006fef00, search->file);
                FUN_0056fb04(search->entry->package);
                search->index++;
                search->state = 3;
            }
        } while (0);
        break;
    }
}

// --- 0x5088C4: update step of the search through installed extra content: opens the parameter file of each package and notes whether it holds the wanted key
extern "C" void FUN_005088c4(ContentSearch* search_) {
    ContentSearch* search = search_;
    u32 magic;
    Update(search, magic);
}
