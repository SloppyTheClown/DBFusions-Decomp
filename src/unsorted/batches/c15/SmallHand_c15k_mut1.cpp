// c15k matches found from mutation-search hints, armcc 5.04
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// --- 0x389234: start state 0x2d with one argument
struct Obj389234 {
    char pad0[0xc];
    int arg;    // +0x0c
    int step;   // +0x10
    int state;  // +0x14
};
extern "C" void FUN_00389234(Obj389234* self, int arg)
{
    self->step = 0;
    self->state = 0x2d;
    self->arg = arg;
}

// --- 0x40726C: project a point onto the plane dot(x, normal) == distance
struct Vec40726c { float x, y, z; };
extern "C" void FUN_0040726c(Vec40726c* out, const Vec40726c* p, const Vec40726c* normal, float distance)
{
    float height = normal->x * p->x + normal->y * p->y + normal->z * p->z - distance;
    float offsetX = normal->x * height;
    float offsetZ = normal->z * height;
    float offsetY = normal->y * height;
    out->x = p->x - offsetX;
    out->y = p->y - offsetY;
    out->z = p->z - offsetZ;
}

// --- 0x5DCB70: terminate the string buffer at length - 1
struct Buf5dcb70 {
    int x0;
    int length;  // +0x04: includes the terminator
    char* data;  // +0x08
};
extern "C" void FUN_005dcb70(Buf5dcb70* b)
{
    int length = b->length;
    b->data[length - 1] = 0;
}

// --- 0x51DB50: reset the motion of the item with the key's id, then hand it the object (or child) of a second item
struct Motion51230c;
struct Model51db50 {
    u8 pad0[0x100];
    Motion51230c* motion; // +0x100
};
struct Item51db50 {
    Item51db50* prev;
    Item51db50* next;
    Model51db50* model;   // +0x08
    u8 padc[0x10];
    int id;               // +0x1c
    u8 pad20[0xc];
    u8 flags;             // +0x2c
};
struct List51db50 {
    u8 pad0[0xf4];
    Item51db50* head;     // +0xf4
};
struct Key51db50 {
    int id;               // +0x00: item to reset
    int x4;
    int sourceId;         // +0x08: second item, 0 = none
    int childId;          // +0x0c: child of the second item's model, 0 = the model itself
};
extern "C" void FUN_005138b4(Motion51230c* motion, float f);
extern "C" void FUN_00513cb4(Motion51230c* motion);
extern "C" void FUN_00569854(Model51db50* model);
extern "C" void FUN_00569e54(Model51db50* model, float f);
extern "C" void FUN_0055d5d4(Model51db50* model, int a, int b);
extern "C" Model51db50* FUN_0010e2e4(Model51db50* model, int childId);
extern "C" void FUN_0055f7c8(Model51db50* model, Model51db50* source);
static inline Item51db50* FindItem51db50(List51db50* list, int id)
{
    for (Item51db50* item = list->head; item != 0; item = item->next) {
        if (item->id == id) return item;
    }
    return 0;
}
extern "C" void FUN_0051db50(List51db50* list, Key51db50* key)
{
    int id = key->id;
    Item51db50* item = FindItem51db50(list, id);
    if (item != 0) {
        if (item->model->motion != 0) {
            FUN_005138b4(item->model->motion, 0.0f);
            FUN_00513cb4(item->model->motion);
            FUN_00569854(item->model);
            FUN_00569e54(item->model, 0.0f);
            FUN_0055d5d4(item->model, 1, 1);
            item->flags |= 2;
            if (key->sourceId != 0) {
                int sourceId = key->sourceId;
                Item51db50* sourceItem = FindItem51db50(list, sourceId);
                Model51db50* sourceModel = sourceItem ? sourceItem->model : 0;
                if (sourceModel != 0) {
                    Model51db50* source = key->childId ? FUN_0010e2e4(sourceModel, key->childId) : sourceModel;
                    if (source != 0) FUN_0055f7c8(item->model, source);
                }
            }
        }
    }
}

// --- 0x51230C: push the current pose of every enabled track whose target bit is in the mask
// (FusionStudio: Jmot_UpdateRuntime, pending review)
struct Track51230c {
    u8 enabled;          // +0x00
    u8 gated;            // +0x01: when set, the track only runs while enabled
    u8 pad2[0x22];
    int value[2];        // +0x24: sampled value block
};                       // 0x2c bytes
struct Key51230c {
    u8 pad0[2];
    u8 target;           // +0x02: bit index tested against the mask
    u8 record;           // +0x03: index into the motion's record table
    u8 pad4[8];
};                       // 0xc bytes
struct Group51230c {
    Track51230c* tracks; // +0x00
    Key51230c* keys;     // +0x04
    u16 count;           // +0x08
    u16 node;            // +0x0a
};
struct Record51230c {
    int a;
    int b;
    int c;
};
struct MotionEntry51230c {
    int x0[2];
    int recordsOffset;   // +0x08: offset of the record table from the file start
    int xc[2];
};                       // 0x14 bytes
struct MotionFile51230c {
    u8 pad0[0x18];
    int entriesOffset;   // +0x18
};
struct Motion51230c {
    u16 flags;           // +0x00
    u8 pad2[0xa];
    u32 groupCount;      // +0x0c
    u8 pad10[0xdc - 0x10];
    Group51230c* groups; // +0xdc
    u8 pade0[0xf8 - 0xe0];
    int current;         // +0xf8
    int runtime;         // +0xfc: -1 = none
    MotionFile51230c* file; // +0x100
};
extern "C" void FUN_005120b0(Motion51230c* m, int node, int target, int a, int b, int* value);
extern "C" void FUN_0051230c(Motion51230c* m, u32 mask)
{
    if (m->runtime == -1 || !(m->flags & 0x200)) return; // 0x200: runtime track playing
    MotionFile51230c* file = m->file;
    MotionEntry51230c* entries = (MotionEntry51230c*)((char*)file + file->entriesOffset);
    Record51230c* records = (Record51230c*)((char*)file + entries[m->runtime].recordsOffset);
    for (u32 g = 0; g < m->groupCount; g++) {
        int node = m->groups[g].node;
        Key51230c* key = m->groups[g].keys;
        int count = m->groups[g].count;
        for (int k = 0; k < count; k++, key++) {
            int target = key->target;
            if (mask & (1 << target)) {
                Track51230c* track = &m->groups[g].tracks[k];
                if (track->gated == 0 || track->enabled != 0) {
                    FUN_005120b0(m, node, key->target, records[key->record].a, records[key->record].b, track->value);
                }
            }
        }
    }
}
