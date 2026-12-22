// Add an object to / remove it from a list of the current world (hand batch c17g). The list functions are
// declared weak because retail does not tail-call them (template instances). Names are placeholders.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

struct WorldLists { char unknown[0x84]; int second; char unknown2[0x9C - 0x88]; int first; };
extern "C" WorldLists* DAT_006fe81c;
extern "C" __weak void FUN_0051c1e0(int* list, void* object);  // remove
extern "C" __weak void FUN_0051c24c(int* list, void* object);  // add
template <int FLAGS> struct Listed {
    char unknown[FLAGS];
    u8 flags;  // bit 0: listed, bit 1: suspended
};
#define LIST_REMOVE(NAME, FLAGS, LIST) \
    extern "C" void NAME(Listed<FLAGS>* self) { \
        if (!(self->flags & 1)) return; \
        self->flags &= ~1; \
        if (self->flags & 2) return; \
        int* list = &DAT_006fe81c->LIST; \
        FUN_0051c1e0(list, self); \
    }
#define LIST_ADD(NAME, FLAGS, LIST) \
    extern "C" void NAME(Listed<FLAGS>* self) { \
        if (self->flags & 1) return; \
        self->flags |= 1; \
        if (self->flags & 2) return; \
        int* list = &DAT_006fe81c->LIST; \
        FUN_0051c24c(list, self); \
    }
LIST_REMOVE(FUN_005223d4, 0x28, first)
LIST_ADD(FUN_00522414, 0x28, first)
LIST_REMOVE(FUN_0052cca0, 0x44, second)
LIST_ADD(FUN_0052cce0, 0x44, second)
