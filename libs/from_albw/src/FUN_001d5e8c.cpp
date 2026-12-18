// armcc: 4.1
// 0x1D5E8C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt22/probe_0067629C_pop0.cpp (ALBW 0x0067629C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT22_RANGE_H
#define GPT22_RANGE_H
typedef unsigned int u32;
typedef int s32;
typedef short s16;
struct Mutex22{u32 state,owner,depth;};
struct Semaphore22{volatile s32 count;s16 minimum,maximum;};
extern "C" void FUN_001601c8(Mutex22*);
extern "C" void FUN_00160204(Mutex22*);
struct ScopedLock22{Mutex22*mutex;ScopedLock22(Mutex22*p):mutex(p){FUN_001601c8(mutex);}~ScopedLock22(){FUN_00160204(mutex);}};
struct RingQueue22{u32*buffer;Semaphore22 readable,writable;Mutex22 mutex;u32 capacity,head,count;s32 waiters,writers;};
#endif
extern "C" s32 FUN_001ac0a4(Semaphore22*,s32);
bool FUN_001d5e8c(RingQueue22*p,u32*out){ScopedLock22 lock(&p->mutex);if((s32)p->count>0){*out=p->buffer[p->head];p->head=(p->head+1)%p->capacity;--p->count;if(p->writers>0)FUN_001ac0a4(&p->writable,1);return true;}return false;}
