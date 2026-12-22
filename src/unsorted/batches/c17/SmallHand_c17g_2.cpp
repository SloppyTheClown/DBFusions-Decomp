// armcc: 4.1
// Three float setters, each compiled twice for two classes with the same layout (hand batch c17g).
// Every setter stores a changed value, raises its dirty bit and notifies the object, then marks the
// field as set by the user. Names are placeholders; offsets and bits come from the retail code.
typedef unsigned int u32;

struct StyledItem {
    char p0[0x18];
    float value0, value1, value2;  // +0x18, +0x1C, +0x20
    char p24[0xa8];
    u32 flags;                     // +0xCC: bits 6-8 = value changed, bits 15-17 = value set
};

extern "C" void FUN_0055f3b8(StyledItem*);  // change notification

#define VALUE_SETTER(function, index)                                   \
    extern "C" void function(const float* value, StyledItem* item) {    \
        SetValue##index(item, *value);                                  \
        item->flags |= 0x8000 << index;                                 \
    }

#define SET_VALUE(index)                                                \
    static inline void SetValue##index(StyledItem* item, float value) { \
        if (item->value##index != value) {                              \
            item->value##index = value;                                 \
            item->flags |= 0x40 << index;                               \
            FUN_0055f3b8(item);                                         \
        }                                                               \
    }

SET_VALUE(0)
SET_VALUE(1)
SET_VALUE(2)

VALUE_SETTER(FUN_0055a474, 0)
VALUE_SETTER(FUN_0055a4bc, 1)
VALUE_SETTER(FUN_0055a504, 2)
VALUE_SETTER(FUN_0056a7a0, 0)
VALUE_SETTER(FUN_0056a7e8, 1)
VALUE_SETTER(FUN_0056a830, 2)
