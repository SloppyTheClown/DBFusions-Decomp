// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
typedef unsigned int u32;

struct UiNode {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void SetVisible(bool visible);
    unsigned char unknown4[0x90];
    float unknown94;
};
struct ResultScene {
    int unknown0, unknown4;
    UiNode* root;
};
struct ResultWindow {
    int unknown0;
    ResultScene* scene;
};
extern wchar_t DAT_00762954[0x40];
// Declared as char: with a wchar_t array as format armcc calls another swprintf.
extern const char DAT_00396e4c[];  // L"+%d"
extern const char DAT_00396e58[];  // L"-%d"
extern "C" UiNode* FUN_0013cc5c(UiNode* root, u32 name, int group);
extern "C" void FUN_0013cbe0(UiNode* node, const wchar_t* text, int a, int b);

// Read through a plain int pointer: as a member of the class the name hash is loaded first and the registers change.
static inline int GroupOf(UiNode* node) {
    return *(int*)((char*)node + 0x64);
}
static inline UiNode* Find(UiNode* root, u32 name) {
    return FUN_0013cc5c(root, name, GroupOf(root));
}
static inline const wchar_t* SignedNumber(int number) {
    if (number > 0) {
        swprintf(DAT_00762954, 0x40, (const wchar_t*)DAT_00396e4c, number);
    } else {
        swprintf(DAT_00762954, 0x40, (const wchar_t*)DAT_00396e58, -number);
    }
    return DAT_00762954;
}
static inline void ShowNumber(UiNode* label, int number) {
    FUN_0013cbe0(label, SignedNumber(number), 1, 0);
    label->SetVisible(number != 0);
}

// --- 0x3966F8: shows or hides the result panel of a screen and, when shown, writes its five numbers with their sign (a zero is hidden)
extern "C" void FUN_003966f8(ResultWindow* window, bool visible, int first, int second, int third, int fourth, int fifth) {
    // The reference keeps the panel out of the registers that the label and the text buffer get.
    UiNode* const& panel = Find(window->scene->root, 0xdd95577c);
    Find(panel, 0x7c0ddf1)->SetVisible(visible);
    Find(window->scene->root, 0xec5cdf7e)->SetVisible(visible);
    Find(window->scene->root, 0x5e533470)->unknown94 = 1.0f;
    if (visible) {
        ShowNumber(Find(panel, 0x1f0778ad), first);
        ShowNumber(Find(panel, 0x7aaf72b6), second);
        ShowNumber(Find(panel, 0xe3a6230c), third);
        ShowNumber(Find(panel, 0x94a1139a), fourth);
        ShowNumber(Find(panel, 0x0ac58639), fifth);
    }
}
