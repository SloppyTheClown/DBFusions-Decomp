// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;

struct Vector2 {
    float x, y;
    Vector2(float x_, float y_) : x(x_), y(y_) {
    }
};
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
    virtual void SetState(int state);
    virtual void v15();
    virtual void v16();
    virtual void SetPosition(const Vector2& position);
    u8 unknown4[0x60];
    int group;
    u8 unknown68[4];
    float y;
    float width;
};
struct PictureScene {
    int unknown0;
    int unknown4;
    UiNode* root;
};
struct PictureWindow {
    int unknown0;
    PictureScene* scene;
};
extern "C" UiNode* FUN_0013cc5c(UiNode* root, u32 name, int group);
extern "C" UiNode* FUN_00541d00(UiNode* root, const char* name, int group);

static inline void SetLineState(UiNode* picture, int state, const char* format, const int& number) {
    char name[64];
    snprintf(name, 64, format, number);
    UiNode* line = FUN_00541d00(picture, name, picture->group);
    if (line) line->SetState(state);
}

static inline void SetHorizontalLines(UiNode* picture, int state) {
    for (int i = 0; i < 14; i++) {
        SetLineState(picture, state, "Picture_line_yoko_%02d_on", i + 1);
    }
}

// --- 0x3BE6C4: passes a display state on to the 15 vertical and 14 horizontal connection lines of a picture
extern "C" void FUN_003be6c4(PictureWindow* window, int state) {
    UiNode* picture = FUN_0013cc5c(window->scene->root, 0x6dda898f, window->scene->root->group);
    for (int i = 0; i < 15; i++) {
        SetLineState(picture, state, "Picture_line_tate_%02d_on", i + 1);
    }
    do {  // needed for the order of the argument moves in the second loop
        SetHorizontalLines(picture, state);
    } while (0);
}

struct NumberWithUnit {
    UiNode* number;
    UiNode* unit;
};
struct NumberPairs {
    u8 unknown0[0x38];
    NumberWithUnit pairs[2];
};
extern "C" void FUN_0013cbe0(UiNode* node, const wchar_t* text, int a, int b);

// --- 0x3DBEA8: writes a number with one decimal into two text nodes and places the unit sign right behind each of them (both from the widths of the first pair)
extern "C" void FUN_003dbea8(NumberPairs* window, float value) {
    wchar_t text[32] = {0};
    swprintf(text, 32, L"%.1f", value);
    FUN_0013cbe0(window->pairs[0].number, text, 1, 1);
    {
        UiNode* number = window->pairs[0].number;
        UiNode* unit = window->pairs[0].unit;
        unit->SetPosition(Vector2(number->width * 0.5f + unit->width * 0.5f, unit->y));
    }
    FUN_0013cbe0(window->pairs[1].number, text, 1, 1);
    for (int i = 1; i < 2; i++) {  // one pass; without the loop the first pair is read with ldrd instead of ldm
        UiNode* unit = window->pairs[i].unit;
        unit->SetPosition(Vector2(window->pairs[0].number->width * 0.5f + window->pairs[0].unit->width * 0.5f, unit->y));
    }
}
