#include "game/character_limit.h"
extern "C" int FUN_0058fe18(void* a, int b);
extern "C" int FUN_0058f3b8(void* a, int b);
extern "C" int FUN_00591654(void* a, int b);

extern "C" unsigned int FUN_003eaa1c(void* param_1, int param_2) {
    if (param_2 == SYSTEM_CHARACTER(0xC)) param_2 = 0;
    int iVar1 = FUN_0058fe18(param_1, param_2);
    if (iVar1 == 0x30000) iVar1 = 0;
    int iVar2 = FUN_0058f3b8(param_1, iVar1);
    if (iVar2 != 0) return 0;
    unsigned int uVar3 = FUN_00591654(param_1, iVar1);
    return uVar3 ^ 1;
}
