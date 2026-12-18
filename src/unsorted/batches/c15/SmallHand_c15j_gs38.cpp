// Game functions matched by hand (batch c15j, gs list 38: the 0x58E858 list-lookup cluster, 2026-12-13, armcc 5.04). The wrappers only get a str-lr frame when every callee down the chain is defined noinline in this file.
// gs_38: FUN_0058e858 (side/slot -> key bit), the flag matcher FUN_0058cb2c and the
// counters/finders built on them. One TU: retail callers keep r3 live across the call to
// 0x58e858 and use `str lr` frames, which armcc only does when it can see every callee
// (all defined here, noinline) and that none of them needs an 8-byte aligned stack.
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x58cb2c: does any of the 9 flag bytes selected by mask bits 0..8 hold a non-zero value?
extern "C" __attribute__((noinline)) int FUN_0058cb2c(void* self, const u8* flags, u32 mask)
{
    if (mask == 0) return 0;
    u32 found = 0;
    int i = 0;
    for (int n = 9; n != 0; n--) { // 9 flag bytes per entry
        if (mask & (1 << i)) {
            if (*flags != 0) found |= (1 << i);
        }
        i++;
        flags++;
    }
    return found != 0;
}

// --- 0x58e858: key bit for (side, slot); side 0/1 picks the first/second bit of a slot.
// The cases fall through on purpose (retail has no breaks); slot 4 = 0x10, unknown = 2.
extern "C" __attribute__((noinline)) int FUN_0058e858(void* self, int side, int slot)
{
    switch (slot) {
    case 0: switch (side) { case 0: return 2; case 1: return 0x40; }
    case 1: switch (side) { case 0: return 1; case 1: return 0x20; }
    case 2: switch (side) { case 0: return 8; case 1: return 0x100; }
    case 3: switch (side) { case 0: return 4; case 1: return 0x80; }
    case 4: return 0x10;
    default: return 2;
    }
}

// --- 0x58e0b0: count entries whose flag bytes (+0x26) match key; the first nb always count; 0x1ff = total
struct Obj58e0b0 { char p0[0x150]; unsigned int nb; char p154[0x458 - 0x154]; char* ents; unsigned int na; };
extern "C" __attribute__((noinline)) unsigned int FUN_0058e0b0(Obj58e0b0* o, int key)
{
    if (key == 0x1ff) return o->na + o->nb; // 0x1ff: no filter, total count
    unsigned int count = 0;
    unsigned int i = 0;
    if (o->na + o->nb == 0) return count;
    for (; i < o->na + o->nb; i++) {
        if (o->nb > i) {
            count++;
        } else if (FUN_0058cb2c(o, (unsigned char*)o->ents + (i - o->nb) * 0x30 + 0x26, key) != 0) {
            count++;
        }
    }
    return count;
}

// --- 0x58e478: count entries whose flag bytes (+0x8) match key; the first nb always count; 0x1ff = total
struct Obj58e478 { char p0[0x19c]; unsigned int nb; char p1a0[0x488 - 0x1a0]; char* ents; unsigned int na; };
extern "C" __attribute__((noinline)) unsigned int FUN_0058e478(Obj58e478* o, int key)
{
    if (key == 0x1ff) return o->na + o->nb; // 0x1ff: no filter, total count
    unsigned int count = 0;
    unsigned int i = 0;
    if (o->na + o->nb == 0) return count;
    for (; i < o->na + o->nb; i++) {
        if (o->nb > i) {
            count++;
        } else if (FUN_0058cb2c(o, (unsigned char*)o->ents + (i - o->nb) * 0x14 + 0x8, key) != 0) {
            count++;
        }
    }
    return count;
}

// --- 0x58ea60: count entries whose flag bytes (+0x9c) match key; the first nb always count; 0x1ff = total
struct Obj58ea60 { char p0[0x2f4]; unsigned int nb; char p2f8[0x470 - 0x2f8]; char* ents; unsigned int na; };
extern "C" __attribute__((noinline)) unsigned int FUN_0058ea60(Obj58ea60* o, int key)
{
    if (key == 0x1ff) return o->na + o->nb; // 0x1ff: no filter, total count
    unsigned int count = 0;
    unsigned int i = 0;
    if (o->na + o->nb == 0) return count;
    for (; i < o->na + o->nb; i++) {
        if (o->nb > i) {
            count++;
        } else if (FUN_0058cb2c(o, (unsigned char*)o->ents + (i - o->nb) * 0xa8 + 0x9c, key) != 0) {
            count++;
        }
    }
    return count;
}

// --- 0x58e9b0: count entries whose flag bytes (+0x9c) match key; the first nb always count; 0x1ff = total
struct Obj58e9b0 { char p0[0x3a0]; unsigned int nb; char p3a4[0x478 - 0x3a4]; char* ents; unsigned int na; };
extern "C" __attribute__((noinline)) unsigned int FUN_0058e9b0(Obj58e9b0* o, int key)
{
    if (key == 0x1ff) return o->na + o->nb; // 0x1ff: no filter, total count
    unsigned int count = 0;
    unsigned int i = 0;
    if (o->na + o->nb == 0) return count;
    for (; i < o->na + o->nb; i++) {
        if (o->nb > i) {
            count++;
        } else if (FUN_0058cb2c(o, (unsigned char*)o->ents + (i - o->nb) * 0xa8 + 0x9c, key) != 0) {
            count++;
        }
    }
    return count;
}

// --- 0x58e900: same count, but the extra entries are indexed by i itself (no -nb)
struct Obj58e900 { char p0[0x44c]; unsigned int nb; char p450[0x480 - 0x450]; char* ents; unsigned int na; };
extern "C" __attribute__((noinline)) unsigned int FUN_0058e900(Obj58e900* o, int key)
{
    if (key == 0x1ff) return o->na + o->nb; // 0x1ff: no filter, total count
    unsigned int count = 0; unsigned int i = 0;
    if (o->na + o->nb == 0) return count;
    for (; i < o->na + o->nb; i++) {
        if (o->nb > i) count++;
        else if (FUN_0058cb2c(o, (unsigned char*)o->ents + i * 0xa8 + 0x9c, key) != 0) count++; // 0xa8-byte entries, flags at +0x9c
    }
    return count;
}

// --- 0x58CFC8: nth entry (48-byte stride) of a list made of 1 inline slot + heap array, filtered by type
struct Ent58cfc8 { u8 p[0x26]; u8 f26; u8 rest[9]; };

struct Lst58cfc8 { u8 p0[0x120]; Ent58cfc8 inl[1]; u32 cntA; u8 p154[0x458 - 0x154]; Ent58cfc8* heap; u32 cntB; };

extern "C" __attribute__((noinline)) Ent58cfc8* FUN_0058cfc8(Lst58cfc8* o, u32 idx, int type) {
    if (type == 0x1ff) {
        if (idx < o->cntA) return &o->inl[idx];
        return &o->heap[idx - o->cntA];
    }
    u32 i = 0;
    if (o->cntB == -o->cntA) return 0;
    do {
        if (i < o->cntA) {
            if (idx == 0) return &o->inl[i];
        } else {
            if (FUN_0058cb2c(o, &o->heap[i - o->cntA].f26, type) == 0) continue;
            if (idx == 0) return &o->heap[i - o->cntA];
        }
        idx--;
    } while (++i < o->cntB + o->cntA);
    return 0;
}

// --- 0x58D0F0: same walk on the second list (inline slot at 0x154, heap at 0x460)
struct Ent58d0f0 { u8 p[0x26]; u8 f26; u8 rest[9]; };

struct Lst58d0f0 { u8 p0[0x154]; Ent58d0f0 inl[1]; u32 cntA; u8 p188[0x460 - 0x188]; Ent58d0f0* heap; u32 cntB; };

extern "C" __attribute__((noinline)) Ent58d0f0* FUN_0058d0f0(Lst58d0f0* o, u32 idx, int type) {
    if (type == 0x1ff) {
        if (idx < o->cntA) return &o->inl[idx];
        return &o->heap[idx - o->cntA];
    }
    u32 i = 0;
    if (o->cntB == -o->cntA) return 0;
    do {
        if (i < o->cntA) {
            if (idx == 0) return &o->inl[i];
        } else {
            if (FUN_0058cb2c(o, &o->heap[i - o->cntA].f26, type) == 0) continue;
            if (idx == 0) return &o->heap[i - o->cntA];
        }
        idx--;
    } while (++i < o->cntB + o->cntA);
    return 0;
}

// --- 0x58D58C: same walk, 20-byte entries (inline slot at 0x188, heap at 0x488)
struct Ent58d58c { u8 p[8]; u8 f8; u8 rest[11]; };

struct Lst58d58c { u8 p0[0x188]; Ent58d58c inl[1]; u32 cntA; u8 p1a0[0x488 - 0x1a0]; Ent58d58c* heap; u32 cntB; };

extern "C" __attribute__((noinline)) Ent58d58c* FUN_0058d58c(Lst58d58c* o, u32 idx, int type) {
    if (type == 0x1ff) {
        if (idx < o->cntA) return &o->inl[idx];
        return &o->heap[idx - o->cntA];
    }
    u32 i = 0;
    if (o->cntB == -o->cntA) return 0;
    do {
        if (i < o->cntA) {
            if (idx == 0) return &o->inl[i];
        } else {
            if (FUN_0058cb2c(o, &o->heap[i - o->cntA].f8, type) == 0) continue;
            if (idx == 0) return &o->heap[i - o->cntA];
        }
        idx--;
    } while (++i < o->cntB + o->cntA);
    return 0;
}

// --- 0x58E350: find the n-th entry (0xa8 bytes) in an inline array followed by an external array; key 0x1ff = plain index
struct Ent8e350 { u8 p0[0x9c]; u8 f9c[12]; };

struct Ob8e350 { u8 p0[0x3a4]; Ent8e350 arr[1]; u32 cnt; u8 p450[0x30]; Ent8e350* ext; u32 extCnt; };

extern "C" __attribute__((noinline)) Ent8e350* FUN_0058e350(Ob8e350* o, u32 n, int key) {
    if (key == 0x1ff) {
        if (n < o->cnt) {
            return &o->arr[n];
        }
        return &o->ext[n - o->cnt];
    }
    u32 i = 0;
    if (o->extCnt != -o->cnt) {
      do {
        if (i < o->cnt) {
            if (n == 0) {
                return &o->arr[i];
            }
            n--;
        } else {
            if (FUN_0058cb2c(o, o->ext[i - o->cnt].f9c, key)) {
                if (n == 0) {
                    return &o->ext[i - o->cnt];
                }
                n--;
            }
        }
        i++;
      } while (i < o->extCnt + o->cnt);
    }
    return 0;
}

// --- 0x58E538: same search on the second array pair
struct Ob8e538 { u8 p0[0x2f8]; Ent8e350 arr[1]; u32 cnt; u8 p3a4[0xd4]; Ent8e350* ext; u32 extCnt; };

extern "C" __attribute__((noinline)) Ent8e350* FUN_0058e538(Ob8e538* o, u32 n, int key) {
    if (key == 0x1ff) {
        if (n < o->cnt) {
            return &o->arr[n];
        }
        return &o->ext[n - o->cnt];
    }
    u32 i = 0;
    if (o->extCnt != -o->cnt) {
      do {
        if (i < o->cnt) {
            if (n == 0) {
                return &o->arr[i];
            }
            n--;
        } else {
            if (FUN_0058cb2c(o, o->ext[i - o->cnt].f9c, key)) {
                if (n == 0) {
                    return &o->ext[i - o->cnt];
                }
                n--;
            }
        }
        i++;
      } while (i < o->extCnt + o->cnt);
    }
    return 0;
}

// --- 0x58E674: same search on the third array pair
struct Ob8e674 { u8 p0[0x24c]; Ent8e350 arr[1]; u32 cnt; u8 p2f8[0x178]; Ent8e350* ext; u32 extCnt; };

extern "C" __attribute__((noinline)) Ent8e350* FUN_0058e674(Ob8e674* o, u32 n, int key) {
    if (key == 0x1ff) {
        if (n < o->cnt) {
            return &o->arr[n];
        }
        return &o->ext[n - o->cnt];
    }
    u32 i = 0;
    if (o->extCnt != -o->cnt) {
      do {
        if (i < o->cnt) {
            if (n == 0) {
                return &o->arr[i];
            }
            n--;
        } else {
            if (FUN_0058cb2c(o, o->ext[i - o->cnt].f9c, key)) {
                if (n == 0) {
                    return &o->ext[i - o->cnt];
                }
                n--;
            }
        }
        i++;
      } while (i < o->extCnt + o->cnt);
    }
    return 0;
}

// --- 0x58E7B0: find the skip-th element accepted by the matcher (or element skip for key 0x1ff)
struct Ent8e7b0 { u8 p0[0x9c]; u8 f9c[12]; };

struct Obj8e7b0 { u8 p0[0x468]; Ent8e7b0* arr; u32 n46c; };

extern "C" __attribute__((noinline)) Ent8e7b0* FUN_0058e7b0(Obj8e7b0* o, u32 skip, int key) {
    if (key == 0x1ff) {
        return &o->arr[skip];
    }
    for (u32 i = 0; i < o->n46c; i++) {
        if (FUN_0058cb2c(o, o->arr[i].f9c, key)) {
            if (skip == 0) {
                return &o->arr[i];
            }
            skip--;
        }
    }
    return 0;
}

// --- 0x58E15C: count entries matching a key (0x1ff = total)
struct Obj_58e15c { u8 pad[0x184]; u32 w184; u8 p188[0x460 - 0x188]; u8* p460; u32 w464; };

extern "C" __attribute__((noinline)) u32 FUN_0058e15c(Obj_58e15c* o, int k) {
    if (k == 0x1ff) {
        return o->w464 + o->w184;
    }
    u32 count = 0;
    u32 i = 0;
    for (; i < o->w464; i++) {
        if (o->w184 > i) {
            count++;
        } else {
            if (FUN_0058cb2c(o, o->p460 + 0x26 + (i - o->w184) * 0x30, k) != 0) {
                count++;
            }
        }
    }
    return count;
}

extern "C" int FUN_0058e204(void* self, int key); // SmallHand_c13v.cpp (calls unknown code)

// --- 0x58e094 .. 0x58ea44: count with the key bit for (side, slot); tail to the counter that follows
extern "C" int FUN_0058e094(void* self, int side, int slot) { return FUN_0058e0b0((Obj58e0b0*)self, FUN_0058e858(self, side, slot)); }
extern "C" int FUN_0058e140(void* self, int side, int slot) { return FUN_0058e15c((Obj_58e15c*)self, FUN_0058e858(self, side, slot)); }
extern "C" int FUN_0058e1e8(void* self, int side, int slot) { return FUN_0058e204(self, FUN_0058e858(self, side, slot)); }
extern "C" int FUN_0058e45c(void* self, int side, int slot) { return FUN_0058e478((Obj58e478*)self, FUN_0058e858(self, side, slot)); }
extern "C" int FUN_0058e8e4(void* self, int side, int slot) { return FUN_0058e900((Obj58e900*)self, FUN_0058e858(self, side, slot)); }
extern "C" int FUN_0058e994(void* self, int side, int slot) { return FUN_0058e9b0((Obj58e9b0*)self, FUN_0058e858(self, side, slot)); }
extern "C" int FUN_0058ea44(void* self, int side, int slot) { return FUN_0058ea60((Obj58ea60*)self, FUN_0058e858(self, side, slot)); }

// --- 0x58cf98 .. 0x58e780: n-th entry matching the key bit for (side, slot); tail to the finder that follows
extern "C" void* FUN_0058cf98(void* self, u32 n, int side, int slot) { return FUN_0058cfc8((Lst58cfc8*)self, n, FUN_0058e858(self, side, slot)); }
extern "C" void* FUN_0058d0c0(void* self, u32 n, int side, int slot) { return FUN_0058d0f0((Lst58d0f0*)self, n, FUN_0058e858(self, side, slot)); }
extern "C" void* FUN_0058d55c(void* self, u32 n, int side, int slot) { return FUN_0058d58c((Lst58d58c*)self, n, FUN_0058e858(self, side, slot)); }
extern "C" void* FUN_0058e320(void* self, u32 n, int side, int slot) { return FUN_0058e350((Ob8e350*)self, n, FUN_0058e858(self, side, slot)); }
extern "C" void* FUN_0058e508(void* self, u32 n, int side, int slot) { return FUN_0058e538((Ob8e538*)self, n, FUN_0058e858(self, side, slot)); }
extern "C" void* FUN_0058e644(void* self, u32 n, int side, int slot) { return FUN_0058e674((Ob8e674*)self, n, FUN_0058e858(self, side, slot)); }
extern "C" void* FUN_0058e780(void* self, u32 n, int side, int slot) { return FUN_0058e7b0((Obj8e7b0*)self, n, FUN_0058e858(self, side, slot)); }

// Count of the 0x58e7b0 list entries (at +0x468) whose flags match key; 0x1ff = all.
// Retail has no out-of-line copy: it only exists inlined into 0x58eaf4.
static unsigned int CountMatching8e7b0(Obj8e7b0* o, int key)
{
    if (key == 0x1ff) return o->n46c;
    unsigned int count = 0;
    for (u32 i = 0; i < o->n46c; i++) {
        if (FUN_0058cb2c(o, o->arr[i].f9c, key)) count++;
    }
    return count;
}

// --- 0x58eaf4: count the 0x58e7b0 list entries matching the key bit for (side, slot)
extern "C" unsigned int FUN_0058eaf4(Obj8e7b0* o, int side, int slot)
{
    return CountMatching8e7b0(o, FUN_0058e858(o, side, slot));
}
