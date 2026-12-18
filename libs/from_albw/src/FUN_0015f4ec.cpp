// armcc: 4.1
// 0x15F4EC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003C8ACC.cpp (ALBW 0x003C8ACC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned int u32;
struct Interface3C8 {
    virtual void v0();virtual void v1();virtual void v2();virtual u32 v3(u32*);
};
#endif
u32 FUN_0015f4ec(u32* output,Interface3C8* object) {
    if(!output||!object)return 0xE0E046BC;
    return object->v3(output);
}
