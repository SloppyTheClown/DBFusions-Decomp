// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <stddef.h>
#include <new>
typedef unsigned char u8;
struct Heap;
void* operator new(size_t, Heap*) throw(std::bad_alloc);
struct Phase {
    char p0[0x10];
    int id;
    char p14[0x14];
    void* owner;
};
struct Sub4DC418 : Phase {
    Sub4DC418();
    char p2c[0x4498 - 0x2c];
};
struct Phase4DAE74 : Phase {
    Phase4DAE74();
    int w2c;
};
struct Phase4DD608 : Phase {
    Phase4DD608();
    int w2c[4];
};
struct Phase4DE9DC : Phase {
    Phase4DE9DC();
    int w2c;
};
struct Phase4DDCE8 : Phase {
    Phase4DDCE8();
    int w2c;
};
struct Phase4E2108 : Phase {
    Phase4E2108();
    int w2c[3];
};
struct Phase4E28FC : Phase {
    Phase4E28FC();
    int w2c[3];
};
struct Phase4DF014 : Phase {
    Phase4DF014();
    int w2c[3];
};
struct PhaseList {
    char p0[0x50c];
    u8 isReady;
    Phase* phases[8];
};
struct Cursor {
    int index;
};
extern "C" bool FUN_00538468(PhaseList* list, Phase* phase);

// --- 0x4DF2B8: creates the eight phase objects of the list once, registers each under its id with its owner and initialises them
extern "C" void FUN_004df2b8(PhaseList* list, Heap* heap, void* owner) {
    if (list->isReady) return;
    Phase* created[8];
    created[0] = new (heap) Sub4DC418;
    created[1] = new (heap) Phase4DAE74;
    created[2] = new (heap) Phase4DD608;
    created[3] = new (heap) Phase4DE9DC;
    created[4] = new (heap) Phase4DDCE8;
    created[5] = new (heap) Phase4E2108;
    created[6] = new (heap) Phase4E28FC;
    created[7] = new (heap) Phase4DF014;
    for (int i = 0; i < 8; i++) {
        Phase* phase = created[i];
        int id = phase->id;
        list->phases[id] = phase;
        phase->owner = owner;
    }
    Cursor cursor;
    for (cursor.index = 0; cursor.index < 8; cursor.index++) FUN_00538468(list, list->phases[cursor.index]);
    list->isReady = 1;
}
