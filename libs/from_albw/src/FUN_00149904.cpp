// armcc: 4.1
// 0x149904. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt23/func_00102588.cpp (ALBW 0x00102588), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT23_RANGE_H
#define GPT23_RANGE_H
typedef unsigned short u16;
typedef unsigned int u32;
#endif
struct ExpHeapState { char storage[0x3c]; };
struct HeapOwner {
    char pad0[0x18];
    ExpHeapState heap;
    u32 value54;
};
extern "C" void* FUN_001612a0(ExpHeapState*,void*,u32,u16);
extern "C" void FUN_00176838();
extern "C" void FUN_00149904(HeapOwner* p,void* buffer,u32 size,u32 flags) {
    if (!FUN_001612a0(&p->heap,buffer,size,(u16)flags)) FUN_00176838();
    p->value54 = 0;
}
