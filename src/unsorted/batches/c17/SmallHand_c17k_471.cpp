// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;

struct FileLoader;
struct CapsuleMachine {
    int unknown0;
    int tableFile;
    int unknown8;
    u8 tableNumber;
};
extern "C" FileLoader* DAT_006fef00;
extern "C" int FUN_00124574(FileLoader* loader, const char* path, int mode, int heap);

static inline u32 RoundUpToTen(u32 number) {
    return (number - 1) / 10 * 10 + 10;
}

// --- 0x390438: loads the table file for a capsule machine number: one file for every ten numbers, 0 counts as 1
extern "C" void FUN_00390438(CapsuleMachine* machine, int number, int heap) {
    u8 tableNumber = RoundUpToTen(number ? number : 1);
    machine->tableNumber = tableNumber;
    char path[0x24];
    sprintf(path, "ui/param/gasha/gasha_%u.bin", tableNumber);
    machine->tableFile = FUN_00124574(DAT_006fef00, path, 1, heap);
}

struct NumberScene {
    int unknown0;
    int unknown4;
    SceneNode* root;
};
struct NumberWindow {
    int unknown0;
    NumberScene* scene;
};
extern void* DAT_006fe9b8;
extern "C" void FUN_0013cbe0(SceneNode* node, const wchar_t* text, int a, int b);
extern "C" void FUN_0013cc0c(SceneNode* node, u32 textId, int a, int b, void* messages);

// --- 0x3E1C88: writes a number into a text node, or a fixed text when the number is zero
extern "C" void FUN_003e1c88(NumberWindow* window, int number) {
    SceneNode* label = FindSceneNode(window->scene->root, 0x28fe89d9);
    if (number) {
        wchar_t text[0x20];
        swprintf(text, 0x20, L"%u", number);
        FUN_0013cbe0(label, text, 1, 0);
    } else {
        FUN_0013cc0c(label, 0xfe4b41f9, 1, 0, DAT_006fe9b8);
    }
}
