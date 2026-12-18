// Character list screen: grid position to character (matched by hand, 2026-12-18, armcc 5.04).
#include "game/character_limit.h"
typedef unsigned char u8;
typedef unsigned int u32;

struct Widget {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void SetVisible(int visible); // +0x38
    u8 pad04[0x214 - 4];
    u8 flags214; // +0x214: bit 0 = can be selected
};

struct GridLayout {
    u8 pad[0x3F4];
    u32 perPage; // +0x3F4
    u8 pad3F8[0x404 - 0x3F8];
    u32 columns; // +0x404
    u32 rows;    // +0x408
};

struct GridCell { // 0x6C bytes
    u8 icon[0xC];     // +0x00
    Widget* widget;   // +0x0C
    Widget* button;   // +0x10
    u8 pad14[0x38 - 0x14];
    Widget* mark;     // +0x38
    u8 pad3C[0x68 - 0x3C];
    u8 flags68;       // +0x68: bit 0 = marked
    u8 pad69[3];
};

struct CharacterList {
    u8 pad00[0x10];
    u8 sortMode; // +0x10
    u8 pad11[0x18 - 0x11];
    GridLayout* layout; // +0x18
    u8 pad1C[0x20 - 0x1C];
    Widget* scrollBar; // +0x20
    GridCell cells[16]; // +0x24
    u8 pad6E4[0x6E8 - 0x6E4];
    int* indexes; // +0x6E8
    u8 pad6EC[0x6F4 - 0x6EC];
    u8 enabled; // +0x6F4
    u8 pad6F5[0x714 - 0x6F5];
    int (*isMarked)(int index, void* context); // +0x714
    void* isMarkedContext;                     // +0x718

    u32 SlotOfCell(u32 cell) const
    {
        u32 rows = layout->rows;
        u32 columns = layout->columns;
        u32 perPage = layout->perPage;
        u32 pageSize = columns * rows;
        u32 page = 0;
        if (cell >= perPage) {
            cell -= perPage;
            page = 1;
        }
        return cell / columns * pageSize + page * columns + cell % columns;
    }
};

// --- 0x381190: character index shown in grid cell `cell`, -1 if none
extern "C" int FUN_00381190(CharacterList* self, u32 cell)
{
    u32 rows = self->layout->rows;
    u32 columns = self->layout->columns;
    u32 perPage = self->layout->perPage;
    u32 pageSize = columns * rows;
    u32 page = 0;
    if (cell >= perPage) {
        cell -= perPage;
        page = 1;
    }
    u32 slot = cell / columns * pageSize + page * columns + cell % columns;
    if (slot >= CHARACTER_LIMIT) return -1;
    return self->indexes[slot];
}

// --- 0x381B18: enable or disable the list; cells with a created character are left alone
extern "C" void FUN_00381b18(CharacterList* self, u8 enabled)
{
    self->enabled = enabled;
    for (u32 cell = 0; cell < 16; cell++) {
        u32 slot = self->SlotOfCell(cell);
        if (slot < CHARACTER_LIMIT) {
            int index = self->indexes[slot];
            if (index == 0 || index == SYSTEM_CHARACTER(0xC)) continue; // system entry that stands for 0
        }
        Widget* button = self->cells[cell].button;
        if (button) button->flags214 = (button->flags214 & ~1) | enabled;
    }
    if (self->scrollBar) self->scrollBar->SetVisible(enabled);
}
