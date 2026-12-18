// armcc: 5.04
// 0x5C8704. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt22/probe_00676328_separateload0.cpp (ALBW 0x00676328), symbols renamed to this binary.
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
static void notify(RingQueue22*p){if(p->waiters>0)FUN_001ac0a4(&p->readable,1);}
bool FUN_005c8704(RingQueue22*p,u32 value){ScopedLock22 lock(&p->mutex);if(p->capacity>p->count){u32 index=(p->count+p->head)%p->capacity;p->buffer[index]=value;++p->count;notify(p);return true;}return false;}
