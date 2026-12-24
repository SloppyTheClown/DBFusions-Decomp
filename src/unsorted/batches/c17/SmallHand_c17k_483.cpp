// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <new>
#include <wchar.h>
#include <stdio.h>
#include <string.h>
#include <string.h>
typedef unsigned int u32;
struct Heap;
void* operator new(std::size_t, Heap*) throw(std::bad_alloc);
struct O;
struct Row {
    int z;
    u32 id;
    int w[16];
};
struct Obj47B720 {
    int w[5];
    Obj47B720(u32 id, Row* r, O* o);
};
struct P {
    char p[0x148];
    Obj47B720* n;
    void Set(Obj47B720* v);
};
extern "C" void StoreWord_148(P*, Obj47B720*);
extern "C" int FUN_0017047c(u32);
extern "C" u32 FUN_00588454(int);
static inline int Key(u32 id) {
    return FUN_00588454(FUN_0017047c(id));
}
static inline void Give(P* p, Obj47B720* v) {
    StoreWord_148(p, v);
}
inline void P::Set(Obj47B720* v) {
    StoreWord_148(this, v);
}
struct Tb {
    Row* rows;
    u32 nr;
};
struct O {
    char p[0x370];
    u32 n;
    u32 id[10];
    Obj47B720* e[10];
    Tb t;
    char q[0x424 - 0x3cc];
    Heap* h;
};

// --- 0x47DBF8: returns the slot of a picture id in a cache of 10 entries: an id already loaded is just passed on, otherwise it looks up the table row, creates the entry in the first free slot and counts it
extern "C" int FUN_0047dbf8(O* o, u32 id, P* p) {
    int k = -1;
    for (u32 i = 0; i < o->n; i++) if (o->id[i] == id) {
        k = i;
        break;
    }
    if (k != -1) {
        p->Set(o->e[k]);
        return k;
    }
    for (int i = 0; i < 10; i++) if (o->id[i] == 0) {
        k = i;
        break;
    }
    Row* r = 0;
    u32 key2 = Key(id);
    for (u32 i = 0; i < (&o->t)->nr; i++) if ((&o->t)->rows[i].id == key2) {
        r = &(&o->t)->rows[i];
        break;
    }
    Obj47B720* v = new (o->h) Obj47B720(id, r, o);
    o->id[k] = id;
    o->e[k] = v;
    Give(p, v);
    o->n++;
    return k;
}
struct Node;
extern "C" Node* FUN_0013cc5c(Node* root, u32 nameHash, int group);
extern "C" void FUN_0013cbe0(Node* node, const wchar_t* text, int, int);
struct Node {
    char p00[0x64];
    int group;
    Node* Find(u32 nameHash) {
        return FUN_0013cc5c(this, nameHash, group);
    }
};
struct Page {
    int m0, m4;
    Node* root;
};
struct Owner {
    int m0;
    Page* page;
};

// --- 0x3C6654: writes a number into a text node of a list page
extern "C" void FUN_003c6654(Owner* o, int group, int value) {
    Node* list = o->page->root->Find(0xd3dbb7b3);
    wchar_t text[64];
    swprintf(text, 0x40, L"%u", value);
    FUN_0013cbe0(FUN_0013cc5c(list, 0xd6bd4e10, group), text, 1, 0);
}
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
extern int DAT_006fef00;
extern int DAT_006fbd64;
extern "C" int FUN_00491920(int);
extern "C" int FUN_00124574(int, const char *, int, int);
extern "C" int FUN_0013680c(void *, const char *, int, int);
extern "C" void FUN_0051f608(void *, int);
extern "C" void FUN_00145e24(char *, const char *, int);
extern "C" void FUN_003fd6e0(void *, const char *, const char *, void *, int, int);
struct Path {
    char dir[0x40];
    char file[0x40];
};
struct Pic {
    int w0;
    int heap;
    int tex;
    int scale;
};
struct PathM : Path {
    void Set(const char *d, const char *f) {
        FUN_00145e24(dir, d, 0x40);
        FUN_00145e24(file, f, 0x40);
    }
};
static inline int Ld(Pic* o) { void* p = (char*)o + 0x24;
    const char* n = "ui/btl_order/atlas.jtex";
    int a = 1;
    int b = 0; return Id(FUN_0013680c(p, n, a, b)); }
static inline void Part0_39761c(Pic * o) {
    int mgr = DAT_006fef00;
    Pic* s = o;
    char name[0x40];
    snprintf((char*)(name), 0x40, "ui/picture/btl_map_%c.jtex", FUN_00491920(DAT_006fbd64) + 'a');
    s->tex = FUN_00124574(mgr, name, 1, s->heap);
    s->scale = FUN_00124574(mgr, "battle/comm/btl_field_map_scl.bin", 1, s->heap);
    FUN_0051f608(IdR((char *)s + 0x88), Ld(s));
    PathM t[23];
    t[0].Set("ui/btl_order/", "btl_order_timeline01_t.bl");
    t[1].Set("ui/btl_order/", "btl_order_b.bl");
    t[2].Set("ui/btl_order/", "btl_order_damage_tb.bl");
    t[3].Set("ui/btl_order/", "btl_order_st_name01_tb.bl");
    t[4].Set("ui/btl_order/", "btl_order02_tb.bl");
    t[5].Set("ui/btl_order/", "btl_order_button_decide_t.bl");
    t[6].Set("ui/btl_order/", "btl_order_button_back_tb.bl");
    t[7].Set("ui/btl_order/", "btl_map_b.bl");
    t[8].Set("ui/btl_order/", "btl_order_hirameki01_t.bl");
    t[9].Set("ui/btl_order/", "btl_order02_l2_tb.bl");
    t[10].Set("ui/btl_finsel/", "btl_finsel_l2_tb.bl");
    t[11].Set("ui/battle/", "battle_window_dra01_t.bl");
    t[12].Set("ui/battle/", "battle_info01_t.bl");
    t[13].Set("ui/battle/", "battle_info03_tb.bl");
    t[14].Set("ui/battle/", "battle_skill_tb.bl");
    t[15].Set("ui/btl_order/", "btl_order_direction01_t.bl");
    t[16].Set("ui/btl_action/", "btl_action_time_t.bl");
    t[17].Set("ui/btl_action/", "btl_action_gauge_tb.bl");
    t[18].Set("ui/btl_action/", "btl_action_energy_t.bl");
    t[19].Set("ui/btl_action/", "btl_action_combo_t.bl");
    t[20].Set("ui/btl_finsel/", "btl_finsel_tb.bl");
    t[21].Set("ui/btl_finsel/", "btl_finsel_l3_tb.bl");
    t[22].Set("ui/message/", "msg_button_select01_b.bl");
    for (u32 i = 0; i < 23; i++) FUN_003fd6e0((char *)s + 0xc8, t[i].dir, t[i].file, (char *)s + 0x14, 1, s->heap);
}
static inline void Part1_39761c(Pic * o) {
    Part0_39761c(o);
}

// --- 0x39761C: loads the battle order display: field map picture and scale table, its icon atlas and the timeline layouts
extern "C" void FUN_0039761c(Pic *o) {
    Part1_39761c(o); }
