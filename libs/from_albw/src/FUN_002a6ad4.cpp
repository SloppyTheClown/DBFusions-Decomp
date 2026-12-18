// armcc: 4.1
// armcc-flags: -O2
// 0x2A6AD4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003C93C8_replace_pragma1126.cpp (ALBW 0x003C93C8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
extern u8 DAT_006d40d8[];
extern "C" u32 FUN_0016f838(void*);
extern "C" void FUN_00178cd8(void*, u64);
static void issue(u32 a,u32 b,void* p){FUN_00178cd8(p,((u64)b<<32)|a);}
u8* FUN_002a6ad4(u8* self) {
  *(u32*)self = (u32)DAT_006d40d8;
  u32 b = *(u32*)(self + 0xc);
  u32 a = *(u32*)(self + 8);
  if ((a | b) != 0) {
    u32 v = FUN_0016f838(self);
    issue(a,b,&v);
    *(u32*)(self + 8) = 0;
    *(u32*)(self + 0xc) = 0;
  }
  *(u32*)(self + 4) = 0;
  return self;
}
