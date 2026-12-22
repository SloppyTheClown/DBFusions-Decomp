// Small groups of identical functions, armcc 5.04 (hand batch c17g). Names are placeholders.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

void operator delete(void* p) throw();

// Constructors that clear one word, then store the vtable (the barrier keeps that order).
struct Cleared { const void* vtable; int value; };
#define CLEARED_CONSTRUCTOR(NAME, VTABLE) \
    extern "C" const char VTABLE[]; \
    extern "C" Cleared* NAME(Cleared* self) { \
        self->value = 0; \
        __schedule_barrier(); \
        self->vtable = VTABLE; \
        return self; \
    }
CLEARED_CONSTRUCTOR(FUN_003d4058, DAT_006db334)
CLEARED_CONSTRUCTOR(FUN_003dcea8, DAT_006db83c)
CLEARED_CONSTRUCTOR(FUN_003de500, DAT_006db8ec)
CLEARED_CONSTRUCTOR(FUN_003e4c34, DAT_006dbf54)
CLEARED_CONSTRUCTOR(FUN_003e4ca8, DAT_006dbf64)
CLEARED_CONSTRUCTOR(FUN_003e8860, DAT_006dc1f0)
CLEARED_CONSTRUCTOR(FUN_003e88bc, DAT_006dc200)

// Deleting destructors: forget this object as the current one, then destroy and free it.
struct World { void* current; };
extern "C" World* DAT_006fe81c;
struct Screen { const void* vtable; };
extern "C" Screen* FUN_005023a0(Screen* self);  // base destructor
#define SCREEN_DELETING_DESTRUCTOR(NAME, VTABLE) \
    extern "C" const char VTABLE[]; \
    extern "C" void NAME(Screen* self) { \
        self->vtable = VTABLE; \
        __schedule_barrier(); \
        DAT_006fe81c->current = 0; \
        operator delete(FUN_005023a0(self)); \
    }
SCREEN_DELETING_DESTRUCTOR(FUN_004fa238, DAT_006de61c)
SCREEN_DELETING_DESTRUCTOR(FUN_004fdc0c, DAT_006de980)
SCREEN_DELETING_DESTRUCTOR(FUN_004fe8b8, DAT_006dea40)
SCREEN_DELETING_DESTRUCTOR(FUN_00500978, DAT_006deb30)

// State machines: call the member function of the current state.
struct StateMachine { char unknown[0x28]; int state; };
typedef void (StateMachine::*StateFunction)();
#define RUN_STATE(NAME, TABLE) \
    extern "C" StateFunction TABLE[]; \
    extern "C" void NAME(StateMachine* self) { (self->*TABLE[self->state])(); }
RUN_STATE(FUN_004d3620, DAT_006fbfb8)
RUN_STATE(FUN_004d46ec, DAT_006fc0c8)
RUN_STATE(FUN_004d65f8, DAT_006fbfe8)

// Set the bit (index + 24) of a flag word.
struct FlagArgs { u8 unknown[2]; u8 index; };
extern "C" int DAT_006fd810;
#define RAISE_FLAG(NAME, SETTER) \
    extern "C" void SETTER(int manager, int id, u32 mask); \
    extern "C" void NAME(int id, const FlagArgs* args) { \
        int shift = args->index + 24; \
        SETTER(DAT_006fd810, id, 1u << shift); \
    }
RAISE_FLAG(FUN_0049a92c, FUN_004056f4)
RAISE_FLAG(FUN_004acd8c, FUN_00405110)

// Colour assignment.
struct ColourMiddle {
    int green, blue;
    ColourMiddle& operator=(const ColourMiddle& other) { green = other.green; blue = other.blue; return *this; }
};
struct Colour { int red; ColourMiddle middle; int alpha; };
extern "C" void FUN_00419edc(Colour* self, const Colour* other) { *self = *other; }
extern "C" void FUN_00419f28(Colour* self, const Colour* other) { *self = *other; }

// Start the closing animation of a slot's window.
struct SlotArgs { u16 unknown; u16 slot; };
struct SlotTable { int unknown; void* windows[4]; };
extern "C" void FUN_0051beac(void* window, int value);
#define CLOSE_SLOT(NAME) \
    extern "C" void NAME(char* self, const SlotArgs* args) { \
        SlotTable* table = (SlotTable*)(self + 0x25F4); \
        if (!table) return; \
        if (args->slot >= 4) return; \
        void* window = table->windows[args->slot]; \
        if (window) FUN_0051beac(window, 0); \
    }
CLOSE_SLOT(FUN_004bc7a8)
CLOSE_SLOT(FUN_004c2e54)

// Forward to the current panel (vtable slot 10 or 11).
struct Panel {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
};
struct PanelEntry { Panel* panel; char unknown[20]; };
struct PanelList {
    char unknown[0x430];
    PanelEntry entries[9];
    int current;
};
struct PanelOwner { char unknown[0xEC]; u8 busy; char unknown2[0x130 - 0xED]; PanelList list; };
#define FORWARD_TO_PANEL(NAME, SLOT) \
    static inline void Forward##SLOT(PanelList* list) { \
        Panel* panel = list->entries[list->current].panel; \
        if (panel) panel->SLOT(); \
    } \
    extern "C" void NAME(PanelOwner* self) { if (!self->busy) Forward##SLOT(&self->list); }
FORWARD_TO_PANEL(FUN_004f9894, Slot10)
FORWARD_TO_PANEL(FUN_004f9b38, Slot11)

// Refresh the list unless the screen is closing or locked.
extern "C" void FUN_00451fa8(void* list);
template <int LIST, int LOCKED> struct ListScreen {
    char unknown[0x1E];
    u8 closing;  // +0x1E
    char unknown2[LIST - 0x1F];
    char list[LOCKED - LIST];
    u8 locked;
};
#define REFRESH_LIST(NAME, LIST, LOCKED) \
    extern "C" void NAME(ListScreen<LIST, LOCKED>* self) { \
        if (self->closing) return; \
        if (self->locked) return; \
        FUN_00451fa8(self->list); \
    }
REFRESH_LIST(FUN_004fc244, 0x146C, 0x1C08)
REFRESH_LIST(FUN_004ffd1c, 0x147C, 0x1C20)

// Setters that raise a "changed" bit and an "explicitly set" bit.
struct Style { int unknown; float size; float spacing; char unknown2[0xC0]; u32 flags; };
#define STYLE_SETTER(NAME, FIELD, CHANGED, SET) \
    extern "C" void NAME(const float* source, Style* style) { \
        float value = *source; \
        float current = style->FIELD; \
        if (current != value) { \
            style->FIELD = value; \
            style->flags |= CHANGED; \
        } \
        style->flags |= SET; \
    }
STYLE_SETTER(FUN_0055a57c, size, 0x2, 0x400)
STYLE_SETTER(FUN_0055a5ac, spacing, 0x4, 0x800)

// Static initialisers: clear two bytes, then construct the member behind them.
struct StaticPair { u8 first, second; char member[2]; };
extern "C" void FUN_0012ae18(void* member, void* owner);
#define INIT_STATIC_PAIR(NAME, OBJECT) \
    extern "C" StaticPair OBJECT; \
    extern "C" void NAME() { \
        StaticPair* pair = &OBJECT; \
        char* member = pair->member; \
        pair->first = 0; \
        pair->second = 0; \
        FUN_0012ae18(member, pair); \
    }
INIT_STATIC_PAIR(FUN_0059c05c, DAT_006fe504)
INIT_STATIC_PAIR(FUN_0059d360, DAT_006fe0f0)
INIT_STATIC_PAIR(FUN_0059fa28, DAT_006fe090)

// Static initialiser of a list head and its owner, with their destructors registered. armlink replaced
// the first registration (an empty function) by a nop, see linker_inlined.csv.
extern "C" char DAT_00100000[];  // __dso_handle
extern "C" void RegisterDestructor(void* object, const void* destructor, void* dso);
extern "C" void FUN_003033b8(void* object, const void* destructor, void* dso);
extern "C" const char DAT_006d4240[];
extern "C" const char DAT_006d4228[];
extern "C" void FUN_005c8a70();
extern "C" void FUN_002acdfc();
struct ListOwner { const void* vtable; int a, b, c, d, e, f; char unknown[0x38]; int g, h, i, last; };
struct ListHead { const void* vtable; int first; };
#define INIT_LIST(NAME, OWNER, HEAD) \
    extern "C" ListOwner OWNER; \
    extern "C" ListHead HEAD; \
    extern "C" void NAME() { \
        ListOwner* owner = &OWNER; \
        owner->a = 0; owner->b = 0; owner->c = 0; owner->d = 0; owner->e = 0; owner->f = 0; \
        owner->g = 0; owner->h = 0; \
        __schedule_barrier(); \
        const void* vtable = DAT_006d4240; \
        owner->last = -1; \
        owner->vtable = vtable; \
        owner->i = 0; \
        RegisterDestructor(owner, (const void*)FUN_005c8a70, DAT_00100000); \
        ListHead* head = &HEAD; \
        head->vtable = DAT_006d4228; \
        head->first = 0; \
        FUN_003033b8(head, (const void*)FUN_002acdfc, DAT_00100000); \
    }
INIT_LIST(FUN_0059ae34, DAT_008133d4, DAT_00813438)
INIT_LIST(FUN_0059f91c, DAT_00816204, DAT_00816268)
