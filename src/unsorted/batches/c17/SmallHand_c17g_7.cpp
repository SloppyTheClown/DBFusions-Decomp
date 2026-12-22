// armcc: 4.1
// Small groups of identical functions, armcc 4.1 (hand batch c17g). Names are placeholders.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

// Flash the screen in a colour and remember it in the back copy.
struct Colour {
    int red, green, blue, alpha;
    Colour& operator=(const Colour& o) { red = o.red; green = o.green; blue = o.blue; alpha = o.alpha; return *this; }
};
extern "C" void FUN_00555478(int mask, int kind, const Colour& colour, int size);
template <int COLOURS> struct Buffered {
    char unknown[COLOURS];
    Colour colours[2];
    char unknown2[0x27C0 - COLOURS - 2 * sizeof(Colour)];
    u8 front;  // +0x27C0
};
#define SET_COLOUR(NAME, COLOURS, KIND) \
    extern "C" void NAME(Buffered<COLOURS>* self, const Colour& colour) { \
        FUN_00555478(0xFF, KIND, colour, sizeof(Colour)); \
        const Colour* source = &colour; \
        self->colours[self->front == 0] = *source; \
    }
SET_COLOUR(FUN_005030c4, 0x268C, 0x13)
SET_COLOUR(FUN_00503128, 0x26B0, 0x19)

// Clear two bit fields of every item.
struct Item { char unknown[0xCC]; u32 flags; char unknown2[0xFC - 0xD0]; };
struct ItemList { char unknown[0x104]; u32 count; int unknown2; Item* items; };
#define CLEAR_ITEMS(NAME) \
    extern "C" void NAME(int, ItemList* list) { \
        u32 count = list->count; \
        for (u32 i = 0; i < count; i++) { \
            Item* item = &list->items[i]; \
            item->flags &= ~0x3FE00; \
        } \
    }
CLEAR_ITEMS(FUN_0055a438)
CLEAR_ITEMS(FUN_0056a71c)
