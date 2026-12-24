// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;
struct Unit;
struct Other {
    char p[0x140];
    u16 hidden;
    char q[2];
    u16 dead;
};
struct Manager {
    char p[0x24];
    int count;
};
struct Entry {
    int id;
    u8 on;
    bool On() const {
        return on;
    }
};
struct Owner {
    char p[0x2d78];
    Entry entry[32];
    int count;
    bool On(int i) const {
        const Entry* e = &entry[i];
        return e->On();
    }
};
extern Manager* DAT_006fc118;
extern void* DAT_006fcb78;
extern "C" Unit* FUN_0011eb10(int);
extern "C" void FUN_0048f2d4(Unit*, bool);
extern "C" void FUN_004f28cc(int);
extern "C" int FUN_0049b508();
extern "C" Other* FUN_0049b3d4(int);
extern "C" Other* FUN_0011eb40(Manager*, int);
extern "C" void FUN_00482548(Owner*, Other*);
extern "C" void FUN_0043eee4(void*, int, int);

// --- 0x481A70: wakes the units hidden by the last scene and clears their list, then adds every unit of the two groups that is hidden now to the list again
extern "C" void FUN_00481a70(Owner* o) {
    for (int i = 0; i < o->count; i++) {
        Unit* u = FUN_0011eb10(o->entry[i].id); if (u) { bool on = o->On(i); if (on) FUN_0048f2d4(u, on); }
        FUN_004f28cc(o->entry[i].id);
    }
    memset(o->entry, 0, 0x100);
    o->count = 0;
    for (int i = 0; i < FUN_0049b508(); i++) { Other* e = FUN_0049b3d4(i); if (e->dead == 0) FUN_00482548(o, e); }
    int n = DAT_006fc118->count;
    for (int i = 0; i < n; i++) { Other* e = FUN_0011eb40(DAT_006fc118, i); if (e && e->hidden == 0) FUN_00482548(o, e); }
    FUN_0043eee4(DAT_006fcb78, 0, 1);
}
typedef unsigned int u32;
inline void* operator new(u32, void* place) throw() {
    return place;
}
extern char DAT_00100000[];
extern "C" void FUN_003033b8(void* object, void (*destructor)(void*), void* dso);
struct Handle {
    int value;
    Handle() : value(0) {
    }
};
struct Flag {
    bool value;
    Flag() : value(0) {
    }
};
extern const char DAT_006d8264[];
extern "C" void FUN_0033f60c(void*);
struct WorkerState {
    Flag active;
    Handle first, second, third, fourth;
    Flag waiting;
    Handle event;
    Flag stopped;
};
struct LockState {
    int unused;
    Handle count, owner;
};
struct Worker {
    const void* table;
    WorkerState state;
    LockState lock;
    Worker() : table(DAT_006d8264) {}
};
extern "C" Worker DAT_0089daa8;

// --- 0x59EBE4: registers the destructor of a static worker object after clearing it
extern "C" void FUN_0059ebe4() {
    FUN_003033b8(new (&DAT_0089daa8) Worker, FUN_0033f60c, DAT_00100000);
}
