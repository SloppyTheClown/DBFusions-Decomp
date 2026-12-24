// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
typedef unsigned int u32;

struct UiNode {
    char unknown0[0x64];
    int group;
    char unknown68[0x2c];
    float unknown94;
};
struct CounterScene {
    int unknown0, unknown4;
    UiNode* root;
};
struct CounterWindow {
    int unknown0;
    CounterScene* scene;
};
extern void* DAT_006fe9b8;
extern "C" UiNode* FUN_0013cc5c(UiNode* root, u32 name, int group);
extern "C" void FUN_0013cc0c(UiNode* node, u32 textId, int a, int b, void* messages);
extern "C" void FUN_0013cbe0(UiNode* node, const wchar_t* text, int a, int b);
extern "C" void FUN_001257f4(UiNode* node, int animation, int frame);

static inline UiNode* Find(UiNode* root, u32 name) {
    return FUN_0013cc5c(root, name, root->group);
}

// --- 0x3C6810: shows a counter window: sets its caption, writes the number into it and starts its animation 10
extern "C" void FUN_003c6810(CounterWindow* window, int number) {
    UiNode* counter = Find(window->scene->root, 0x40f4d241);
    counter->unknown94 = 1.0f;
    FUN_0013cc0c(Find(counter, 0xcc7c758a), 0x49a7f7f9, 1, 0, DAT_006fe9b8);
    wchar_t text[0x40];
    swprintf(text, 0x40, L"%u", number);
    FUN_0013cbe0(Find(counter, 0x368fe13c), text, 1, 0);
    FUN_001257f4(counter, 10, 0);
}
