// Menu page turn: next page (0x3AFB20) and previous page (0x3AFD20) of a ten-entry ring (hand batch c17f).
// The "n - n / 10 * 10" form and the separate `isLast` local are what armcc needs for the same registers.
typedef unsigned char u8;
typedef unsigned int u32;

struct Item;
typedef void (*ItemSet)(Item*, int, int);
struct ItemVt { u8 pad[0x80]; ItemSet set; };
struct Item { ItemVt* vt; };

enum { PAGE_COUNT = 10 };

struct Menu {
    int x0;
    u8 index;
    u8 p5[0x33];
    void* x38;
    Item* x3c;
    int x40;
    Item* x44;
    int x48;
    Item* arrowPrev;
    Item* arrowNext;
    Item* items[PAGE_COUNT];
    u8 p7c[0x2e8 - 0x7c];
    u8 moving;  // 1 = turning forward, 3 = turning back
    u8 p2e9[3];
    Item* from;
    Item* to;
    u8 toLast;
    u8 p2f5[3];
    u8 enabled[PAGE_COUNT];
    u8 p302[0x638 - 0x302];
    u8 flags;
};

extern "C" {
int FUN_001258e0(void* p, int a, int b);
void FUN_0011ed10(u32 sound, int a, int b, int c, int d, int e, int f);
void FUN_0054cbac(Item* i);
void FUN_001257f4(Item* i, int anim, int b);
void FUN_0013cf90(Item* i, int a);
int FUN_003ad320(Menu* m, int index);
void FUN_003acf68(Menu* m);
}

static inline u32 Next(u32 i) { u32 n = i + 1; return (u8)(n - n / PAGE_COUNT * PAGE_COUNT); }
static inline u32 Prev(u32 i) { u32 n = i + PAGE_COUNT - 1; return (u8)(n - n / PAGE_COUNT * PAGE_COUNT); }
static inline u8 Index(Menu* m) { return m->index; }

extern "C" void FUN_003afb20(Menu* self, int both) {
    if ((self->flags & 0x20) || !FUN_001258e0(self->x38, 1, 1)) return;
    FUN_0011ed10(0x18922e15u, 0, 0, 0, 0, 0, -1);
    u8 cur = Index(self);
    u8 next = Next(self->index);
    while (!self->enabled[next]) next = Next(next);
    self->from = self->items[cur];
    self->to = self->items[next];
    bool isLast = next == 5;
    self->moving = 1;
    self->toLast = isLast;
    if (cur == 5) {
        FUN_0054cbac(self->from);
        self->from->vt->set(self->from, 0xd, 0);
    } else {
        FUN_001257f4(self->from, 0xd, 0);
    }
    FUN_001257f4(self->x44, 0xb, 0);
    if (both) {
        FUN_001257f4(self->arrowNext, 0xb, 0);
        FUN_0013cf90(self->arrowNext, 2);
    }
    if (FUN_003ad320(self, self->index) && !FUN_003ad320(self, next)) FUN_001257f4(self->x3c, 0xb, 0);
    else if (!FUN_003ad320(self, self->index) && FUN_003ad320(self, next)) FUN_001257f4(self->x3c, 0xa, 0);
    self->index = next;
    FUN_003acf68(self);
}

extern "C" void FUN_003afd20(Menu* self, int both) {
    if ((self->flags & 0x20) || !FUN_001258e0(self->x38, 1, 1)) return;
    FUN_0011ed10(0x18922e15u, 0, 0, 0, 0, 0, -1);
    u8 cur = Index(self);
    u8 next = Prev(self->index);
    while (!self->enabled[next]) next = Prev(next);
    self->from = self->items[cur];
    self->to = self->items[next];
    bool isLast = next == 5;
    self->moving = 3;
    self->toLast = isLast;
    if (cur == 5) {
        FUN_0054cbac(self->from);
        self->from->vt->set(self->from, 0xc, 0);
    } else {
        FUN_001257f4(self->from, 0xc, 0);
    }
    FUN_001257f4(self->x44, 0xb, 0);
    if (both) {
        FUN_001257f4(self->arrowPrev, 0xa, 0);
        FUN_0013cf90(self->arrowPrev, 1);
    }
    if (FUN_003ad320(self, self->index) && !FUN_003ad320(self, next)) FUN_001257f4(self->x3c, 0xb, 0);
    else if (!FUN_003ad320(self, self->index) && FUN_003ad320(self, next)) FUN_001257f4(self->x3c, 0xa, 0);
    self->index = next;
    FUN_003acf68(self);
}
