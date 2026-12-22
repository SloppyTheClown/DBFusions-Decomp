// Game functions matched by hand (batch c17i, 2026-12-19, armcc 5.04).
#include <stdarg.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
struct Obj;
extern "C" void FUN_004e5290(void* o, int a, float x, int b, float y, float z);
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x4E6F70: when the flag at +0x291 is set, stores a value and starts a 0.8 change
extern "C" void FUN_004e6f70(Obj* o, int a, int b) { if (AT(u8, o, 0x291)) { AT(int, o, 0x288) = a;
        FUN_004e5290(o, b, 0.8f, 0, 0.0f, 0.0f); } }
typedef void (*Nop3F)(void*, void*, void*);
struct V2f {
    float x, y;
    V2f() {
    }
    V2f(float a, float b) {
        x = a;
        y = b;
    }
};
extern char *DAT_006fd7e8, *DAT_006fe9b8;
extern "C" char* FUN_0013cc0c(...);
extern "C" char* FUN_0013cc54(...);
extern "C" char* FUN_0017fe60(...);
extern "C" char* FUN_00374d18(...);
extern "C" char* FUN_003ea424(...);
extern "C" char* FUN_003eb5f8(...);
extern "C" char* FUN_003eca58(...);
extern "C" char* FUN_003f2f10(...);
extern "C" char* FUN_0054f254(...);
struct Vn {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void setVisible(int b);
    virtual void v15();
    virtual void v16();
    virtual void setPos(const V2f& p);
};

// --- 0x3C961C: fills the name, level and icon nodes of the window from the current record
extern "C" void FUN_003c961c(char* o) {
    char* r = FUN_0017fe60(DAT_006fd7e8 + 0x4714);
    char* a = FUN_003f2f10(o, 0x895f72a4);
    char* b = FUN_0013cc54(a, 0x2bf42fcd, -1);
    FUN_0013cc0c(b, AT(int, r, 0xc), 1, 0, DAT_006fe9b8);
    char* c = FUN_0013cc54(a, 0xd1b0680b, -1);
    FUN_003eca58(c, AT(int, r, 0x1c), FUN_003ea424(AT(int, r, 0x50)));
    AT(Vn*, FUN_003f2f10(o, 0x1ed91fca), 8)->setVisible(0);
    char* d = FUN_003f2f10(o, 0x1c29b1a2);
    AT(char*, o, 0x88) = FUN_0054f254(d, "short_x", -1);
    FUN_003eb5f8(d, FUN_00374d18(o + 0x8c), 0, 2, 2, 1);
}
typedef unsigned int u32;
extern "C" float FUN_004088e4(float, float, float);
extern "C" float FUN_00408810(float, float, float);
extern "C" char* FUN_00422ef0(...);
extern "C" char* FUN_0058753c(...);
extern "C" char* FUN_0059011c(...);
extern "C" char* FUN_005905c0(...);

// --- 0x588230: factor k of the level table, interpolated between the two rows around the current value
extern "C" float FUN_00588230(char* o, int k) {
    char* t = FUN_00422ef0();
    float r = 1.0f;
    char* i = FUN_005905c0(t, FUN_0058753c(AT(int, o, 0x18)));
    char* p = FUN_0059011c(t, i);
    if (p) {
        char* q;
        float f;
        if (!i) {
            q = p;
            f = 0;
        }
        else {
            q = FUN_0059011c(t, i - 1);
            f = FUN_004088e4((float)(u32)FUN_0058753c(AT(int, o, 0x18)), (float)AT(u32, q, 0), (float)AT(u32, p, 0));
        }
        switch (k) {
        case 0: r = FUN_00408810(AT(float, q, 4), AT(float, p, 4), f) * r;
            break;
        case 1: r = FUN_00408810(AT(float, q, 8), AT(float, p, 8), f) * r;
            break;
        case 2: r = FUN_00408810(AT(float, q, 12), AT(float, p, 12), f) * r;
            break;
        case 3: r = FUN_00408810(AT(float, q, 16), AT(float, p, 16), f) * r;
            break;
        }
    }
    return r;
}
extern "C" char* FUN_00509bf8(...);
extern "C" char* FUN_005121ec(...);
extern "C" char* FUN_00517e64(...);
extern "C" char* FUN_0056b348(...);
extern "C" char* FUN_00596b78(...);
extern "C" char* FUN_00596b8c(...);

// --- 0x517608: sets entry i and its bit and, for the current entry, restarts every part that has data for it
extern "C" void FUN_00517608(char* o, int a, int i) {
    AT(int*, o, 0x4c)[i] = a;
    AT(int*, o, 0x50)[i] = 0;
    AT(u8, o, 0x3e) |= 1 << i;
    if (AT(u8, o, 0x3f) == i) {
        int t[2];
        FUN_0056b348(t, AT(int*, o, 0x4c)[i]);
        for (int j = 0; j < AT(u8, o, 0x42); j++) {
            int k = AT(int*, o, 0x2c)[j];
            if (k != -1) {
                int z = AT(int*, o, 0x50)[i];
                int p = k + z;
                if (FUN_00596b78(t, p, 0)) {
                    AT(int, AT(char*, o, 0x48), j * 20 + 16) = j;
                    FUN_00509bf8(AT(char*, o, 0x48) + (j * 20 + 4), FUN_00596b8c(t, p, 0, 0));
                    FUN_005121ec(AT(char*, o, 0x24) + j * 0x134, (void*)FUN_00517e64, AT(char*, o, 0x48) + j * 20);
                }
            }
        }
    }
}
extern char *DAT_006fd72c, *DAT_006fcb78;
extern int DAT_006fed9c;
extern "C" void FUN_0043e53c(char*, float, int);
extern "C" char* FUN_00118f38(...);
extern "C" char* FUN_0011ed10(...);
extern "C" char* FUN_001258e0(...);
extern "C" char* FUN_003f2948(...);
extern "C" char* FUN_003f3494(...);
extern "C" char* FUN_00461cb4(...);
extern "C" char* FUN_00461dc8(...);
extern "C" char* FUN_00461e58(...);

// --- 0x385504: plays a sound at frames 0, 0x22 and 0x42 of the counter, changes the music at 0x8c, closes the window when done
extern "C" void FUN_00385504(char* o) {
    FUN_003f3494(o);
    int k = AT(int, o, 0x8c);
    u32 h;
    if (k == 0) {
        h = 0x79cd6089;
        goto P;
    }
    if (k == 0x22) {
        h = 0x99c2d35b;
        goto P;
    }
    if (k == 0x42) {
        h = 0x6da62880;
        goto P;
    }
    if (k == 0x8c) goto Q;
    goto N;
    P: __schedule_barrier();
    FUN_0011ed10(h, 0, 0, 0, 0, 0, -1);
    N: AT(int, o, 0x8c) += 60 / DAT_006fed9c;
    if (FUN_001258e0(AT(int, o, 0x88), 1, 1)) {
        FUN_00118f38(AT(int, FUN_003f2f10(o, 0x1ed91fca), 8));
        FUN_003f2948(o, -1, 1);
    }
    return;
    Q: FUN_00461e58(DAT_006fd72c, 0);
    FUN_00461dc8(DAT_006fd72c, 0xca38d970);
    FUN_00461cb4(DAT_006fd72c, 0x7d0);
    FUN_0043e53c(DAT_006fcb78, 0, 0x7d0);
    goto N;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Pt166c {
    u8 p0[8];
    SceneNode* f8;
};
struct Ob166c {
    u8 p0[4];
    Pt166c* p4;
    u8 b8;
};
extern "C" void* FUN_0013c9dc(SceneNode* n, int idx);
extern "C" void FUN_003eaba4(void* c, u32 h, int sel, int z, int z2);
extern "C" void FUN_003eb044(void* c, u32 h, int z);
extern "C" void FUN_003eaf2c(void* c, u32 h, int z, int z2);

// --- 0x3D166C: fills the eight slot nodes, four per parent, from an array of ids
extern "C" void FUN_003d166c(Ob166c* o_, u32* arr__, u32 sel_) {
    u32 sel; u32* arr_ = arr__;
    SceneNode* m;
    Ob166c* o = o_;
    u32 i;
    SceneNode* n;
    sel = sel_;
    u32*& arr = arr_;
    int z;
    i = 0;
    n = FindSceneNode(o->p4->f8, 0x1e2dfabc);
    do { if (o->b8 == 0) { __schedule_barrier();
            z = 0;
            for (; i < 4; i++) {
                if (arr[i]) FUN_003eaba4(FUN_0013c9dc(n, i), arr[i], i == sel, 0, z);
            }
            m = FindSceneNode(o->p4->f8, 0xa4fa8149);
            for (; i < 8; i++) {
                if (arr[i]) FUN_003eb044(FUN_0013c9dc(m, i - 4), arr[i], 0);
            }
        } else {
            for (; i < 4; i++) {
                if (arr[i]) FUN_003eaf2c(FUN_0013c9dc(n, i), arr[i], 0, 0);
            }
            m = FindSceneNode(o->p4->f8, 0xa4fa8149);
            for (; i < 8; i++) {
                if (arr[i]) FUN_003eaf2c(IdR(FUN_0013c9dc(m, i - 4)), arr[i], 0, 0);
            }
        } } while (0);
}
extern "C" char* FUN_0013f120(...);
extern "C" char* FUN_0050fe48(...);
extern "C" char* FUN_005118c0(...);
extern "C" char* FUN_00568bf4(...);
extern "C" char* FUN_005692b0(...);
static inline int Id4(const char* c) {
    return c[0] | (c[1] << 8) | (c[2] << 16) | ((u8)c[3] << 24);
}

// --- 0x569084: loads a resource: chunk "jMMO" gives the size, "jMDL" the model and "jMOT" the second part, then attaches both
extern "C" void FUN_00569084(char* o, char* d, int a, int b, char* heap) {
    u32 off = 0;
    char* m = 0;
    char* t = 0;
    u32 end = 0;
    do {
        u32 z;
        char* c = d + off;
        int id = Id4(c);
        if (id == 0x4f4d4d6a) {
            end = AT(u32, c, 4);
            z = AT(u32, c, 8);
        }
        else if (id == 0x4c444d6a) {
            m = FUN_0013f120(heap, 0x6c);
            FUN_0050fe48(m, c, a, b, heap);
            off += AT(u32, c, 4);
            continue;
        }
        else if (id == 0x544f4d6a) {
            t = FUN_0013f120(heap, 0x134);
            FUN_005118c0(t, c, heap);
            off += AT(u32, c, 4);
            continue;
        }
        else z = AT(u32, c, 4);
        off += z;
    }
    while (off < end);
    FUN_005692b0(o, m, heap);
    FUN_00568bf4(o, t, 0);
    AT(char*, o, 0x128) = m;
    AT(char*, o, 0x12c) = t;
}
extern "C" char* FUN_00510f80(...);
extern "C" char* FUN_0055c920(...);
extern "C" char* FUN_0055cb44(...);

// --- 0x55CA2C: loads a resource like 0x569084, with another model class
extern "C" void FUN_0055ca2c(char* o, int a, char* d, char* heap) {
    u32 off = 0;
    char* m = 0;
    u32 end = 0;
    char* t = 0;
    do {
        u32 z;
        char* c = d + off;
        int id = Id4(c);
        if (id == 0x4f4d4d6a) {
            end = AT(u32, c, 4);
            z = AT(u32, c, 8);
        }
        else if (id == 0x4c444d6a) {
            m = FUN_0013f120(heap, 0x6c);
            FUN_00510f80(m, c, 0, heap);
            off += AT(u32, c, 4);
            continue;
        }
        else if (id == 0x544f4d6a) {
            t = FUN_0013f120(heap, 0x134);
            FUN_005118c0(t, c, heap);
            off += AT(u32, c, 4);
            continue;
        }
        else z = AT(u32, c, 4);
        off += z;
    }
    while (off < end);
    FUN_0055cb44(o, a, m, heap);
    FUN_0055c920(o, t, 0);
    AT(char*, o, 0x128) = m;
    AT(char*, o, 0x12c) = t;
}
