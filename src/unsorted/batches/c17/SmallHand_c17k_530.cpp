// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Node {
    char p0[0x64];
    int slot;
    char p68[0x148];
    char name[4];
};
struct Panel {
    char p0[0x44ec];
    int list;
};
struct Menu {
    char p0[0x27cc];
    int selected;
};
extern Menu* DAT_006fd7e8;
extern "C" void FUN_00403240(int* list, int index, int on);
extern "C" void FUN_003f2b68(void* panel, u32 hash, int kind, void* data);
extern "C" int FUN_00303144(const char* first, const char* second);
static inline int IndexOf(int slot) {
    return slot != 0 ? slot - 1 : -1;
}
static inline void Send(Panel* panel, u32 hash, int kind) {
    FUN_003f2b68(panel, hash, kind, 0);
}
static inline bool IsNamed(const Node* node, const char* name) {
    return FUN_00303144(node->name, name) == 0;
}
static inline void Select(Menu* menu, int index) {
    menu->selected = index;
}

// --- 0x3E2488: input events of a menu list: moving selects the entry, confirming sends it on, "back" closes the page
extern "C" int FUN_003e2488(Panel* panel_, Node* node, int event) {
    Panel* panel = panel_;
    switch (event) {
    case 2:
        if (node->slot != -1) FUN_00403240(&panel->list, IndexOf(node->slot), 1);
        break;
    case 0:
        if (node->slot != -1) {
            Select(DAT_006fd7e8, IndexOf(node->slot));
            Send(panel, 0x3cb6f538, 1);
        } else if (IsNamed(node, "back")) {
            Send(panel, 0x3cb6f538, 2);
        }
        break;
    }
    return 1;
}
typedef unsigned char u8;
struct Cell {
    char p0[0x1f8];
    Cell* up;
    Cell* down;
};
struct CellRef {
    Cell* cell;
};
struct Grid {
    char p0[0x3f4];
    int columns;
    int rows;
};
struct Layout {
    char p0[0x64];
    int node;
};
struct Screen {
    char p0[8];
    Layout* layout;
};
struct GridPair {
    int unknown_00;
    Screen* screen;
    u8 mode;
};
extern "C" void* FUN_0013cc5c(void* parent, u32 nameHash, int index);
static inline Grid* FindGrid(GridPair* const& pair, u32 const& nameHash) {
    return (Grid*)FUN_0013cc5c(pair->screen->layout, nameHash, pair->screen->layout->node);
}
static inline Cell* CellAt(const int& index, Grid* grid) {
    return (Cell*)FUN_0013cc5c(grid, 0x16dd9ce5, index);
}
static inline Cell* TopCell(int column, Grid* grid) {
    return (Cell*)FUN_0013cc5c(grid, 0x16dd9ce5, column);
}
static inline Cell* CellInRow(Grid* const& grid, const int& row, int column) {
    return CellAt(row * grid->columns + column, grid);
}
static inline void LinkGrids(GridPair* const& pair, Screen* const& screen, u8 mode) {
    pair->screen = screen;
    pair->mode = mode;
    Layout* layout = screen->layout;
    Grid* first = (Grid*)FUN_0013cc5c(layout, 0x1e2dfabc, layout->node);
    Grid* second = FindGrid(pair, 0xa4fa8149);
    const u32& columns = first->columns;
    const int& firstRows = first->rows;
    int secondRows = second->rows;
    int lastFirst = firstRows - 1;
    int lastSecond = secondRows - 1;
    for (u32 i = 0; i < columns; i++) {
        { CellRef firstBottom;
            firstBottom.cell = CellInRow(first, lastFirst, i);
            Cell* secondTop = TopCell(i, second);
            firstBottom.cell->down = secondTop;
            secondTop->up = firstBottom.cell;
        }
        { Cell* firstTop = (Cell*)FUN_0013cc5c(first, 0x16dd9ce5, i);
            CellRef secondBottom;
            secondBottom.cell = CellInRow(second, lastSecond, i);
            firstTop->up = secondBottom.cell;
            secondBottom.cell->down = firstTop; }
    }
}

// --- 0x3D18A4: joins two grids of a menu page: the bottom row of the first leads down to the top row of the second and back up, and the top row of the first leads up to the bottom row of the second
extern "C" void FUN_003d18a4(GridPair* pair_, Screen* screen, u8 mode) {
    GridPair* pair = pair_;
    LinkGrids(pair, screen, mode);
}
struct Key {
    int a, b;
};
struct Entry {
    char p0[0x20];
    Key key;
};
struct Table {
    char p0[0x210];
    u32 baseCount;
    char p1[8];
    Entry* base[0x69];
    u32 count;
    char p2[8];
    Entry* entries[0x65];
    u32 keyCount;
    Key keys[4];
};
extern "C" const Key* FUN_002abc40(Key* out, const Key* key);
extern "C" bool FUN_0057ef8c(const Key* a, const Key* b);
static inline Entry* FindByKey(const Table* table, const u32& index) {
    Key copy;
    const Key* key = FUN_002abc40(&copy, &table->keys[index]);
    for (u32 i = 0; i < table->count; i++) {
        if (FUN_0057ef8c(key, &table->entries[i]->key)) return table->entries[i];
    }
    return 0;
}
static inline Entry* FindEntry(const Table* table, u32 index) {
    if (index < table->count) {
        if (table->keyCount != table->count) return table->entries[index];
        return FindByKey(table, index);
    }
    return 0;
}
static inline Entry* FindBase(const Table* table, u32 index) {
    if (table->baseCount > index) return table->base[index];
    return 0;
}
static inline Entry* Lookup(const Table* table, int inEntries, u32 index) {
    if (!inEntries) return FindBase(table, index);
    return FindEntry(table, index);
}

// --- 0x57E8D4: looks up a table entry by number, or by key when the entries are not in key order
extern "C" Entry* FUN_0057e8d4(const Table* table, int kind, u32 index) {
    int inEntries = kind;
    return Lookup(table, inEntries, index);
}
struct Rates {
    char p[0xd4];
    float d4, d8, dc;
};
struct Global {
    char p[0x12a4];
    Rates rates;
};
extern "C" Global* DAT_006fbeec;
struct Range {
    int a, b;
    bool Empty() const {
        int x = a;
        int y = b;
        return x == y;
    }
    int Left() const {
        return 10 - a;
    }
};
struct O {
    char p[0x2588];
    Range r;
};
static inline const Rates* Get() {
    return &DAT_006fbeec->rates;
}
static inline float Rate(int a, float div) {
    return a / div + 1.0f;
}
static inline float Calc(const Rates* g, const Range* r, int a, float x) {
    float v;
    if (r->Empty()) v = Rate(a, g->d8) * x * 0.01f;
    else v = Rate(a, g->d4) * x * (r->Left() * 0.1f + 1.0f);
    return v;
}

// --- 0x4788CC: value scaled by the level: with an empty range the rate at 0xd8 and 1/100, else the rate at 0xd4 and 10 % per step left up to 10
extern "C" float FUN_004788cc(O* const o, int a, float x) {
    const Rates* g = Get(); const Range* r = &o->r; return Calc(g, r, a, x);
}
