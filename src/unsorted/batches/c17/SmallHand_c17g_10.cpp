// armcc: 4.1
// Small groups of identical functions, armcc 4.1 (hand batch c17g). Names are placeholders.
typedef unsigned char u8;

// State machine of a menu task; the two copies only differ in their first step.
struct Menu { u8 unknown0[0x18]; void* pool; int unknown1c; int state; u8 result; };
extern "C" {
extern void* DAT_006fbf7c;
extern void* DAT_006fbeec;
void FUN_004de30c(Menu* menu);
void FUN_004dd66c(Menu* menu);
void FUN_004de394(Menu* menu);
void FUN_004de318(Menu* menu);
int FUN_004ddd34(Menu* menu, int frames);
void FUN_004de344(Menu* menu);
void FUN_004e1658(void* pool);
void FUN_004a928c(void*);
int FUN_004dde08(Menu* menu, int);
int FUN_004ddf88(Menu* menu);
int FUN_00594030(void*);
int FUN_004ddf20(Menu* menu);
void* GetMenuPool(Menu* menu); // one-instruction getter, inlined by the linker
}
#define MENU_UPDATE(NAME, FIRST_STEP) \
    extern "C" void NAME(Menu* menu) { \
        int next; \
        FUN_004de30c(menu); \
        switch (menu->state) { \
        case 0: \
            FIRST_STEP(menu); \
            return; \
        case 1: \
            FUN_004de318(menu); \
            if (!FUN_004ddd34(menu, 0x1e)) return; \
            FUN_004de344(menu); \
            FUN_004e1658(GetMenuPool(menu)); \
            FUN_004a928c(DAT_006fbf7c); \
            next = 2; \
            goto set; \
        case 2: \
            if (!FUN_004dde08(menu, 1)) return; \
            next = 3; \
            goto set; \
        case 3: \
            if (!FUN_004ddf88(menu)) return; \
            next = 4; \
        set: \
            menu->state = next; \
            return; \
        case 4: \
            if (!FUN_00594030(DAT_006fbeec)) { \
                menu->state = 5; \
                __schedule_barrier(); \
                menu->result = 2; \
            } \
            return; \
        case 5: \
            if (FUN_004ddf20(menu)) menu->state = 6; \
            return; \
        case 6: \
            menu->result = 3; \
            __schedule_barrier(); \
            next = 0; \
            goto set; \
        default: \
            return; \
        } \
    }
MENU_UPDATE(FUN_004ddbb8, FUN_004dd66c)
MENU_UPDATE(FUN_004de8ac, FUN_004de394)

// Looks a fixed key up in a map<String, String>; an empty string when it is not there.
extern "C" void FUN_001ac260(void* buffer, const char* text);
namespace nn { namespace nex {
class String {
public:
    String(const char* s) { FUN_001ac260(&text, s); }
    String(const String& o) { FUN_001ac260(&text, o.text); }
    virtual ~String();
    const char* text;
};
} }
using nn::nex::String;
extern "C" int FUN_001c4ccc(const String* a, const String* b); // a < b
extern "C" const char DAT_005efd2c[], DAT_005eff30[]; // the two keys
struct MapNode { int color; MapNode* parent; MapNode* left; MapNode* right; String key; String value; };
struct MapIterator {
    MapNode* node;
    MapIterator(MapNode* n) : node(n) {}
    bool operator==(const MapIterator& o) const { return node == o.node; }
    bool operator!=(const MapIterator& o) const { return node != o.node; }
};
struct StringMapOwner { u8 unknown0[0x38]; MapNode* head; };
static inline MapNode* LowerBound(StringMapOwner* map, const String& key) {
    MapNode* found = map->head;
    MapNode* node = map->head->parent;
    while (node) {
        if (!FUN_001c4ccc(&node->key, &key)) {
            found = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    return found;
}
static inline MapIterator Find(StringMapOwner* map, const String& key) {
    MapIterator it(LowerBound(map, key));
    if (it == MapIterator(map->head) || FUN_001c4ccc(&key, &it.node->key)) return MapIterator(map->head);
    return it;
}
#define LOOK_UP_STRING(NAME, KEY) \
    extern "C" String NAME(StringMapOwner* map) { \
        MapIterator it = Find(map, String(KEY)); \
        if (it != MapIterator(map->head)) return it.node->value; \
        return String(""); \
    }
LOOK_UP_STRING(FUN_0057f118, DAT_005efd2c)
LOOK_UP_STRING(FUN_0057f1ec, DAT_005eff30)
