// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

struct FileLoader;
struct CurrentArea {
    u8 unknown0[0x85c];
    int floor;
};
struct FolderTable {
    u8 unknown0[0x24];
    const char* areaFolder;
};
extern "C" FileLoader* DAT_006fef00;
extern "C" CurrentArea* DAT_006fbd64;
extern "C" FolderTable DAT_006fcb74;
extern "C" const char* FUN_004918fc(CurrentArea* area);
extern "C" int FUN_00124574(FileLoader* loader, const char* path, int mode, int heap);
extern "C" void FUN_0043cb2c();
struct AreaFiles {
    u8 unknown0[0x20];
    int heap;
    s8 unknown24, unknown25, unknown26;
    void (*update)();
    int unknown2C;
    u16 unknown30;
    u8 unknown32, unknown33;
    u8 unknown34[0x10];
    int areaParameters;
    int batmaxParameters;
    u8 unknown4C[0xc];
    int areaData;
    int batmaxData;
    int unknown60;
    int floorCollision;
    int Load(const char* path) {
        return FUN_00124574(DAT_006fef00, path, 1, heap);
    }
};
extern "C" void FUN_0043c100(AreaFiles* files);

// --- 0x43C8F0: loads the parameter, data and floor collision files of the current area (paths built from the area's name) and resets the state
extern "C" void FUN_0043c8f0(AreaFiles* files) {
    CurrentArea* area = DAT_006fbd64;
    if (!area) return;
    char path[0x40];
    snprintf(path, 0x40, "%s/%s/%s_param.bin", DAT_006fcb74.areaFolder, FUN_004918fc(area), FUN_004918fc(area));
    files->areaParameters = files->Load(path);
    snprintf(path, 0x40, "%s/batmax/batmax_param.bin", DAT_006fcb74.areaFolder);
    files->batmaxParameters = files->Load(path);
    snprintf(path, 0x40, "%s/%s/%s.bin", DAT_006fcb74.areaFolder, FUN_004918fc(area), FUN_004918fc(area));
    files->areaData = files->Load(path);
    snprintf(path, 0x40, "%s/batmax/batmax.bin", DAT_006fcb74.areaFolder);
    files->batmaxData = files->Load(path);
    int floor = area->floor;
    snprintf(path, 0x40, "%s/param/%s/col_floor_%d.bin", DAT_006fcb74.areaFolder, FUN_004918fc(area), floor);
    files->floorCollision = files->Load(path);
    files->update = FUN_0043cb2c;
    files->unknown30 = 0;
    files->unknown33 = 0;
    FUN_0043c100(files);
    files->unknown24 = -1;
    files->unknown25 = -1;
    files->unknown26 = -1;
}

struct ListScene {
    int unknown0;
    int unknown4;
    SceneNode* root;
};
struct ListWindow {
    int unknown0;
    ListScene* scene;
};
extern "C" SceneNode* FUN_0013c9dc(SceneNode* list, int row);
extern "C" void FUN_0013cc0c(SceneNode* node, int textId, int a, int b, void* messages);
extern "C" const wchar_t* FUN_00158ee0(void* messages, u32 id);
extern "C" void FUN_0013cbe0(SceneNode* node, const wchar_t* text, int a, int b);
extern "C" void* DAT_006fe9b8;

// --- 0x3D2958: fills one row of a list: its text and a number that is shown one higher than stored
extern "C" void FUN_003d2958(ListWindow* window, float number, int rowIndex, int textId) {
    wchar_t text[0x40];
    SceneNode* list = FindSceneNode(window->scene->root, 0x6cf2c041);
    SceneNode* row = FUN_0013c9dc(list, rowIndex);
    SceneNode* label = FUN_0013cc5c(row, 0x6017f91a, row->group);
    FUN_0013cc0c(label, textId, 1, 0, DAT_006fe9b8);
    const wchar_t* format = FUN_00158ee0(DAT_006fe9b8, 0x037e89a9);
    swprintf(text, 0x40, format, number + 1.0f);
    label = FUN_0013cc5c(row, 0x5ca8acfe, row->group);
    FUN_0013cbe0(label, text, 1, 0);
}
