// armcc: 4.1
// 0x2A6870. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt29/func_00561334.cpp (ALBW 0x00561334), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT29_RANGE_H
#define GPT29_RANGE_H
typedef unsigned int u32;
typedef int s32;
template<class T> struct BufferC {
    char pad0[0xc]; s32 num; s32 capacity; T* data;
    T& operator[](s32 i) { if((u32)i<(u32)num) return data[i]; return data[0]; }
};
template<class T,u32 N> struct SafeSlots {
    T values[N];
    T& operator[](u32 i){ if(i<N)return values[i];return values[0]; }
};
#endif
extern u32 FUN_0057e854(void*);
extern void FUN_002a6ec0(u32*,u32);
void FUN_002a6870(void* p,u32 value) { u32 local=FUN_0057e854(p); FUN_002a6ec0(&local,value); }
