// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Link {
    int unknown_00;
    u8 active;
    int first;
    int second;
    int target;
    void Reset() {
        active = 0;
        second = 0;
        first = 0;
        target = -1;
    }
};
struct Message {
    s8 kind;
    u16 text[0x200];
    int state;
    int time;
    Link link;
    u32 sender;
    int unknown_424;
    int unknown_428;
    void SetTime(int frames) {
        time = frames;
    }
    void SetSender(u32 hash) {
        sender = hash;
    }
    void Reset() {
        kind = -1;
        memset(text, 0, sizeof(text));
        state = 0;
        link.Reset();
        sender = 0;
        unknown_424 = 0;
        unknown_428 = 0;
        time = 0;
    }
};
struct Counter {
    u8 active;
    u32 value;
};
struct Records {
    char p0[0x268c];
    Counter first;
    char p2694[8];
    Counter second;
};
struct Page {
    char p0[0x2c];
    u8 state;
    char p2d[0x5b];
    char input[0x447c];
    char list[0x47d8];
    Message message;
    u8 waiting;
    u32 best;
};
extern Records* DAT_006fd7e8;
extern void* DAT_006fe9b8;
extern u16 DAT_008ad53c[];
extern u16 DAT_008ad13c[];
extern const u16 DAT_007413e4[];
extern "C" const u16* FUN_00158ee0(void* texts, u32 id);
extern "C" void FUN_001005c0(u16* to, const u16* from, u32 size);
extern "C" void FUN_001005b8(u16* to, const u16* from, u32 size);
extern "C" void FUN_00176ad8(u16* to, u32 size, const void* format, va_list args);
extern "C" void FUN_003f2a54(void* page, u32 hash, void* message, bool on);
extern "C" int FUN_003c413c(void* input);
extern "C" void FUN_003744b8(void* list);
extern "C" void FUN_003f3494(void* page);
static inline void Copy(u16* to, const u16* const from) {
    FUN_001005c0(to, from, 0x200);
}
static inline void CopyIfSet(u16* to, const u16* const from, const u32& size) {
    if (to) FUN_001005b8(to, from, size);
}
static inline void LookUp(u16* to, u32 id) {
    const u16* text = FUN_00158ee0(DAT_006fe9b8, id);
    if (text) Copy(to, text);
    else Copy(to, DAT_007413e4);
}
static inline void LoadFormat(u32 const id) {
    if (id) {
        LookUp(DAT_008ad53c, id);
        return;
    }
    Copy(DAT_008ad53c, DAT_007413e4);
}
static inline const u16* Format(u32 const& id, va_list args) {
    LoadFormat(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, args);
    return DAT_008ad13c;
}
static inline void SetText(Message* message, int kind, u32 id, ...) {
    va_list args;
    va_start(args, id);
    message->kind = kind;
    const u16* text = Format(id, args);
    CopyIfSet(message->text, text, 0x200);
}
static inline void ShowBest(Page* page) {
    page->message.Reset();
    SetText(&page->message, 5, 0x3c563ead);
    page->message.SetTime(30);
    page->message.SetSender(0xfd9ce244);
    page->waiting = 1;
    FUN_003f2a54(page, 0xe4b83995, &page->message, 1);
}

// --- 0x3AA424: updates a menu page; once both records are there it stores the larger one and shows a message
extern "C" void FUN_003aa424(Page* page_) {
    Page* page = page_;
    if (!FUN_003c413c(page->input) && page->state == 2) {
        Records* records = DAT_006fd7e8;
        const Counter& first = DAT_006fd7e8->first;
        const Counter& second = records->second;
        if (first.active && second.active) {
            page->best = first.value > second.value ? first.value : second.value;
            ShowBest(page);
        }
    }
    FUN_003744b8(page->list);
    FUN_003f3494(page);
}
struct Menu {
    u8 p0[0x72c];
    bool active_72c;
    u32 time_72c;
    u8 p1[0xa1c - 0x734];
    bool active_a1c;
    u32 time_a1c;
    u8 p2[0xa48 - 0xa24];
    bool open;
    u8 p3[0xa90 - 0xa49];
    bool active_a90;
    u32 time_a90;
    u8 p4[0xcfc - 0xa98];
    bool active_cfc;
    int unknown_d00;
    u32 time_cfc;
    u8 p5[0xd18 - 0xd08];
    bool active_d18;
    int unknown_d1c;
    u32 time_d18;
    u8 p6[0xd30 - 0xd24];
    bool active_d30;
    int unknown_d34;
    u32 time_d30;
    u8 p7[0x1654 - 0xd3c];
    bool locked;
};
extern void* DAT_006fced8;
extern "C" int FUN_00458be8(void* screen);
static inline int IsDue(const u32& time) {
    if (time == 0) return true;
    return time >= 100;
}
static inline bool IsScreenBusy() {
    return DAT_006fced8 && FUN_00458be8(DAT_006fced8);
}
static inline int IsBusy(Menu* const& menu) {
    bool busy = false;
    if ((menu->active_cfc && IsDue(menu->time_cfc)) || (menu->active_72c && IsDue(menu->time_72c))
        || (menu->active_a1c && IsDue(menu->time_a1c)) || (menu->active_a90 && IsDue(menu->time_a90))
        || (menu->active_d18 && IsDue(menu->time_d18)) || (menu->active_d30 && IsDue(menu->time_d30))
        || menu->locked || menu->open) {
        setBusy:
        busy = true;
    } else if (IsScreenBusy()) {
        goto setBusy;
    }
    return busy;
}

// --- 0x45B75C: reports whether a menu is busy: one of six timers is due, it is locked or open, or the screen is busy
extern "C" int FUN_0045b75c(Menu* menu) {
    return IsBusy(menu);
}
struct Entry {
    int id, busy;
};
struct Obj {
    char p[0xc70c];
    Entry e[0x180];
    u32 count;
};
extern "C" void FUN_0046d334(Obj*);
extern Obj* volatile DAT_006fed9c;
static inline const int& Ref(const int& v) {
    return v;
}
static inline void Current() {
    Obj* current = DAT_006fed9c;
}
static inline u32 Count(const Obj* o) {
    return o->count;
}

// --- 0x46D53C: clears the ids of all entries that are not busy and, if any was cleared, refreshes the list
extern "C" void FUN_0046d53c(Obj* o) {
    bool changed = false;
    Current();
    u32 count = Count(o);
    if (count == 0) return;
    for (u32 i = 0; i < count; i++) {
        if (!o->e[i].id) continue;
        if (o->e[i].busy) continue;
        changed = true;
        o->e[i].id = Ref(0);
    }
    if (changed) FUN_0046d334(o);
}
