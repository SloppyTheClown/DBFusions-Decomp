// armcc: 4.1
// 0x5DC44C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt30/func_0068F55C.cpp (ALBW 0x0068F55C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT30_RANGE_H
#define GPT30_RANGE_H
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
#endif
struct File30;
struct PathSpan30 {u32 length;const u16*text;};
struct PathOutput30 {u32 token;PathSpan30 span;};
struct ReadRecord30 {u32 words[3];};
extern "C" u32 FUN_005dc214(File30*,u32*,ReadRecord30*,void*,u32*,u32);
extern "C" u32 FUN_002ac060(PathSpan30*,const PathSpan30&,const u16*);
extern "C" u32 FUN_005dc898(File30*,void*,u32,PathOutput30*);
static u32 finish(PathOutput30* out,u32 mode,void* arg,File30* file){u32 result=FUN_005dc898(file,arg,mode,out);if(static_cast<s32>(result&0x80000000u)>=0)result=0;return result;}
u32 FUN_005dc44c(File30*file,void*arg,PathOutput30*out,u32 mode,u32 size,PathSpan30 path,const u16*begin){
    u32 token;ReadRecord30 extra;
    u32 result=FUN_005dc214(file,&token,&extra,0,0,size);
    if(static_cast<s32>(result&0x80000000u)<0)return result;
    out->token=token;
    result=FUN_002ac060(&out->span,path,begin);
    if(static_cast<s32>(result&0x80000000u)<0)return result;
    return finish(out,mode,arg,file);
}
