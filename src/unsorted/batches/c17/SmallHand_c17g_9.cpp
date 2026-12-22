// Small groups of identical functions, armcc 5.04 (hand batch c17g). Names are placeholders.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// Opens the pending dialog of the current manager. The dialog's kind byte follows its table.
struct DialogManager { u8 unknown0[0x3130]; char dialog[0x1518]; u8 kind; };
extern "C" {
extern DialogManager* DAT_006fd7e8;
int FUN_0050295c(DialogManager* manager);
void FUN_004f820c(u32 soundHash, int channel);
void FUN_00508134(char* dialog);
void FUN_0011ed10(u32 messageHash, int, int, int, int, int, int);
}
#define OPEN_PENDING_DIALOG(NAME) \
    extern "C" int NAME() { \
        DialogManager* manager = DAT_006fd7e8; \
        if (FUN_0050295c(manager)) { \
            FUN_004f820c(0x3b37642f, 0); \
            return 1; \
        } \
        char* dialog = manager->dialog; \
        FUN_00508134(dialog); \
        u8 kind = dialog[0x1518]; \
        if (kind == 1) return 0; \
        FUN_004f820c(0x3b37642f, 0); \
        if (kind == 3) FUN_0011ed10(0x0ccad0a3, 0, 0, 0, 0, 0, -1); \
        return 1; \
    }
OPEN_PENDING_DIALOG(FUN_003a623c)
OPEN_PENDING_DIALOG(FUN_003b8778)

// A field of the idx-th entry; with `stopAtUsed` the count is the number of entries before the first used one.
struct EntryInfo { int field0, field4, field8; };
extern "C" EntryInfo* FUN_0059175c(u16* key);
struct EntryList { u8 unknown0[0xc2]; u16 keys[7]; u8 used[7]; u8 count; };
#define ENTRY_FIELD_GETTER(NAME, FIELD) \
    extern "C" int NAME(EntryList* list, u32 idx, int stopAtUsed) { \
        u32 count = list->count; \
        __schedule_barrier(); \
        if (stopAtUsed) { \
            u32 unused = 0; \
            for (int i = 0; (u32)count > (u32)i; i++, unused++) \
                if (list->used[i]) break; \
            count = unused; \
        } \
        for (u32 j = 0; j < count; j++) \
            if (idx == j) return FUN_0059175c(&list->keys[j])->FIELD; \
        return 0; \
    }
ENTRY_FIELD_GETTER(FUN_00588a28, field4)
ENTRY_FIELD_GETTER(FUN_00588dec, field8)

// Draws a body with an optional layer and an optional pose, made relative to the body's position.
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
// Copied as eight floats (vldmia/vstmia) and one word; a plain struct copy gives ldm/stm.
struct Pose {
    float values[8];
    int last;
    Pose() {}
    Pose& operator=(const Pose& o) {
        float v0 = o.values[0], v1 = o.values[1], v2 = o.values[2], v3 = o.values[3];
        float v4 = o.values[4], v5 = o.values[5], v6 = o.values[6], v7 = o.values[7];
        values[0] = v0; values[1] = v1; values[2] = v2; values[3] = v3;
        values[4] = v4; values[5] = v5; values[6] = v6; values[7] = v7;
        __schedule_barrier();
        last = o.last;
        return *this;
    }
};
struct PlacedPose {
    Vec3 position;
    int word0, word1, word2, word3, word4, word5;
    PlacedPose(const PlacedPose& o)
        : position(o.position), word0(o.word0), word1(o.word1), word2(o.word2), word3(o.word3), word4(o.word4),
          word5(o.word5) {}
};
struct Body {
    Vec3 position;
    u8 unknownC[0xec - 0xc];
    u32* hidden; // the low byte is the flag
    const Vec3& Position() const { return position; }
};
struct DrawRequest { u8 unknown0[0x24]; Body* body; int unknown28; int layer; PlacedPose* pose; void* argument; };
static inline void MoveBack(Vec3& point, const Vec3& origin) {
    point.x -= origin.x;
    point.y -= origin.y;
    point.z -= origin.z;
}
extern "C" {
extern const Pose DAT_0076424c;
int FUN_001377d8();
void FUN_00113e84(int layer);
void FUN_0010c608(void* pose);
void FUN_0010dbe0(Body* body, void* argument);
void FUN_0010cd64(Body* body, void* argument);
}
#define DRAW_BODY(NAME, DRAW) \
    extern "C" void NAME(DrawRequest* request) { \
        Body* body = request->body; \
        if (*body->hidden & 0xff) return; \
        int oldLayer = 0; \
        if (request->layer) { \
            oldLayer = FUN_001377d8(); \
            FUN_00113e84(request->layer); \
        } \
        Pose defaultPose; \
        if (request->pose) { \
            defaultPose = DAT_0076424c; \
            PlacedPose relative(*request->pose); \
            MoveBack(relative.position, body->Position()); \
            FUN_0010c608(&relative); \
        } \
        DRAW(body, request->argument); \
        if (request->pose) FUN_0010c608(&defaultPose); \
        if (request->layer) FUN_00113e84(oldLayer); \
    }
DRAW_BODY(FUN_0055279c, FUN_0010dbe0)
DRAW_BODY(FUN_00553510, FUN_0010cd64)
