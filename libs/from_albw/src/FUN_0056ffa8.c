// armcc: 5.04
// armcc-flags: --c99
// 0x56FFA8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/0048C320.c (ALBW 0x0048C320), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef struct Array48{int size,cap;int* data;}Array48;
extern void FUN_001921c8(void*,const void*,unsigned);
void FUN_0056ffa8(Array48*a,int start,int n){if(start<0||n<0)return;int size=a->size;int end=start+n;if(size>=end){if(size>end){int left=size-end;int* dst=a->data+start;FUN_001921c8(dst,a->data+end,left*4);}a->size=a->size-n;}}
