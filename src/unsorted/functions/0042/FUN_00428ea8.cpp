#include "game/character_limit.h"
struct Obj_428ea8 { char unknown_00[0x938]; int field_938; };

extern "C" int *FUN_00428ea8(Obj_428ea8 *param_1, int param_2) {
    if (param_2 == SYSTEM_CHARACTER(0x12)) {
        return &param_1->field_938;
    }
    return 0;
}
