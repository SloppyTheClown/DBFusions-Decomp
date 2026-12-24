// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct View3D {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void Show(bool on);
    int p[0x18];
    int group;
};
struct Child {
    int p[2];
    View3D* node;
};
struct Model {
    u8 p[0x118];
    u8 low : 6;
    u8 visible : 1;
    u8 high : 1;
};
struct View {
    int w0;
    Model* model;
};
struct Row {
    int id, a, b, c, d, e;
};
struct Units {
    u8 p[0x508];
    int current;
    int* Current() { return *(int**)((char*)this + current * 24 + 0x430); }
};
struct Table {
    Row row[10];
    View view;
    u8 pf8[0x3f0];
    int title, x4ec, x4f0;
    int slot[5];
};
struct Owner {
    u8 p0[0x18];
    int game;
    u8 p1c[0x6c];
    int label;
    Child* list;
    u8 ready;
    float rate[5];
    u8 pa8[0x42];
    u8 mode;
};
extern "C" Child* FUN_003f2f10(void*, int);
extern "C" void FUN_003a252c(void*, void*);
extern "C" void FUN_003c64a8(View*, int*);
extern "C" void FUN_003c6470(View*);
extern "C" void FUN_003c6730(View*);
extern "C" void FUN_003c64e4(View*);
extern "C" void FUN_003c54d8(int*, int);
extern "C" void FUN_003c551c(int*, int);
extern "C" void FUN_003c6590(View*, int);
extern "C" void FUN_003c65bc(View*, int);
extern "C" void* FUN_003c6724(View*, int);
extern "C" void* FUN_00422ef0();
extern "C" float FUN_0058f26c(void*, void*);
extern "C" int FUN_0058a1f0(void*);
extern "C" int FUN_0058a1f8(void*);
extern "C" int FUN_00588678(void*, int);
extern "C" int FUN_00588aa8(void*, int);
extern "C" int FUN_0058786c(void*, int);
extern "C" int FUN_0058a100(void*, int);
extern "C" void FUN_003c558c(Owner*, int);
extern "C" void FUN_003c653c(View*, int);
extern "C" u8 FUN_00370c14(int);
extern "C" View3D* FUN_0013cc5c(View3D*, int, int);
extern "C" void FUN_0013cc0c(View3D*, int, int, int, void*);
extern "C" void FUN_003ea800(Child*, const void*, int, int);
extern Table* DAT_006fdc1c;
extern void* DAT_006fbeec;
extern void* DAT_006fe9b8;
extern Units* DAT_006fd868;
extern u8 DAT_005e3280[];
extern u8 DAT_005e3290[];
static inline u32 CountUsed(Table* table) {
    u32 count = 0;
    if (table->slot[0] != -1) count++;
    if (table->slot[1] != -1) count++;
    if (table->slot[2] != -1) count++;
    if (table->slot[3] != -1) count++;
    if (table->slot[4] != -1) count++;
    return count;
}
static inline bool IsSpecialUnit() {
    int* unit = DAT_006fd868->Current();
    return unit && unit[4] == 0x25;
}
static inline float RateOf(void* const unit) {
    return FUN_0058f26c(FUN_00422ef0(), unit);
}
static inline void FillRow(const u32& i, Owner* const& owner, View* const& view, Table* table) {
    void* unit = FUN_003c6724(view, i);
    owner->rate[i] = RateOf(unit);
    table->row[i].id = FUN_0058a1f0(unit);
    table->row[i].a = FUN_0058a1f8(unit);
    table->row[i].b = FUN_00588678(unit, 0);
    table->row[i].c = FUN_00588aa8(unit, 0);
    table->row[i].d = FUN_0058786c(unit, 0);
    table->row[i].e = FUN_0058a100(unit, 0);
}
static inline void FillRows(View* const& view, Owner* owner, Table* const& table) {
    for (u32 i = 0; i < CountUsed(table); i++) FillRow(i, owner, view, table);
}
struct Handle {
    Table* table;
};
static inline void Setup(Owner* o) {
    Handle handle;
    handle.table = DAT_006fdc1c;
    View* const view = &handle.table->view;
    o->list = FUN_003f2f10(o, 0xc3c36dce);
    FUN_003a252c(view, FUN_003f2f10(o, 0x3545dc8c));
    FUN_003c64a8(view, handle.table->slot);
    FUN_003c6470(view);
    FUN_003c6730(view);
    FUN_003c64e4(view);
    FUN_003c54d8(&o->label, 0x9ad17efd);
    FUN_003c551c(&o->label, handle.table->title);
    view->model->visible = 1;
    FUN_003c6590(view, 0);
    FUN_003c65bc(view, 0);
    FillRows(view, o, handle.table);
    FUN_003c558c(o, 0);
    FUN_003c653c(view, 0xa1e9e537);
    o->ready = 1;
    o->mode = FUN_00370c14(o->game);
    Child* button;
    button = FUN_003f2f10(o, 0xe5ec7051);
    if (button) {
        if (DAT_006fbeec) {
            button->node->Show(false);
        } else {
            button->node->Show(true);
            View3D* text = FUN_0013cc5c(button->node, 0x91862ab7, button->node->group);
            if (text) FUN_0013cc0c(text, 0xe983dbd5, 1, 0, DAT_006fe9b8);
        }
    }
    Child* help = FUN_003f2f10(o, 0xbe29d11f);
    if (help) {
        FUN_003ea800(help, IsSpecialUnit() ? DAT_005e3280 : DAT_005e3290, 4, 0);
        if (IsSpecialUnit()) help->node->Show(false);
    }
}

// --- 0x3C5F34: prepares the unit list screen: opens the list, fills one row per used slot with the values of the unit, sets the title and shows or hides the button and the help text
extern "C" void FUN_003c5f34(Owner* object) {
    Owner* o = object;
    Setup(o);
}
struct S {
    u32 id;
    int f4;
};
struct R {
    int f0;
    char p4[0x40];
    S s[5];
    int f6c;
    char p70[0x19c];
};
struct O {
    char p[8];
    union {
        R* r;
        u32* w;
    }
    ;
};
struct G {
    char p[0x968];
    u32 k;
};
extern "C" G* DAT_006fcdf4;
static inline bool Used(u32 k) {
    return k != 0 && k != 0x135e11fb;
}

// --- 0x466644: counts the used ids among the five slots of a record and reports whether one is the current id
extern "C" bool FUN_00466644(O* o, int i, int* out) {
    int n = 0;
    bool f = false;
    u32 id = DAT_006fcdf4->k;
    if (Used(o->r[i].s[0].id)) n++;
    if (o->r[i].s[0].id == id) f = true;
    if (Used(o->r[i].s[1].id)) n++;
    if (o->r[i].s[1].id == id) f = true;
    if (Used(o->r[i].s[2].id)) n++;
    if (o->r[i].s[2].id == id) f = true;
    if (Used(o->r[i].s[3].id)) n++;
    if (o->r[i].s[3].id == id) f = true;
    if (Used(o->r[i].s[4].id)) n++;
    if (o->r[i].s[4].id == id) f = true;
    if (out) *out = n;
    return f;
}

// --- 0x56A984: writes the n lowest bits of a value as entry number k into a packed bit array, one bit at a time
extern "C" void FUN_0056a984(u8* b, u32 n, u32 k, u32 v) {
    k *= n;
    for (u32 i = 0; i < n; i++) {
        u32 p = k + i;
        u32 at = p >> 3;
        p &= 7;
        if (v & (1 << i)) p = (1 << p) | b[at];
        else p = b[at] & ~(1 << p);
        b[at] = p;
    }
}
