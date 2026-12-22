// Screen setup, armcc 5.04 (hand batch c17h). Names are placeholders.
typedef unsigned char u8;
typedef unsigned int u32;

struct G3dc {
    char p[0x18];
    u32 hash;
    char q[0xc];
    bool m28;
};
extern "C" G3dc DAT_00755b10;
extern "C" void FUN_0037a5f0(G3dc*);
extern "C" void FUN_0037a5d8(G3dc*, int, int, int);
extern "C" void SetHash_00755b10(G3dc*, u32);
extern "C" void FUN_003f2a54(void*, u32, G3dc*, int);
extern "C" void* FUN_0041ece8();
extern "C" void FUN_00420364(void*);

// Start the screen that uses DAT_00755b10. SetHash_00755b10 is inlined by the linker (linker_inlined.csv).
extern "C" void FUN_003dcc9c(void* o) {
    FUN_0037a5f0(&DAT_00755b10);
    FUN_0037a5d8(&DAT_00755b10, 0, 0, 0);
    SetHash_00755b10(&DAT_00755b10, 0x1ddccee4u);
    DAT_00755b10.m28 = 1;
    FUN_003f2a54(o, 0x1236d4c4, &DAT_00755b10, 1);
    FUN_00420364(FUN_0041ece8());
}

struct Entry3e09ac {
    u8 on;
    u8 p[0x57];
};
struct List3e09ac {
    u32 count;
    u8 p4[0x54];
    struct {
        u8 on;
        u8 p[0x57];
    } e[1];
};
struct Link3e09ac {
    int unk0;
    int node;
};
struct Screen3e09ac {
    u8 p0[0x24];
    List3e09ac* list;
    u8 p28[0x88 - 0x28];
    u8 m88[0x24];
    int mac;
    Link3e09ac mb0;
    u8 mb8[0x5f4 - 0xb8];
    int m5f4, m5f8;
    u8 p5fc[2];
    u8 m5fe[1];
};
extern "C" int FUN_003ec97c(int, int);
extern "C" int FUN_003f2f10(Screen3e09ac*, u32);
extern "C" void FUN_003de2e0(void*, int);
extern "C" void SetNode_003e09ac(Link3e09ac*, int);
extern "C" void FUN_003eb5f8(int, int, int, int, int, int);
extern "C" void FUN_003b3c00(void*, u32, int, const void*);
extern "C" void FUN_003ddda4(void*, const void*, int, int);
extern "C" void FUN_003cf108(void*, u32);
extern "C" void FUN_003e03c4(Screen3e09ac*);
extern "C" const u8 DAT_005e3ffc[];
extern "C" const u8 DAT_005e4008[];
extern "C" const u8 DAT_005e3fec[];

// Fill the per-entry marks and set up the list screen. SetNode_003e09ac is inlined by the linker.
extern "C" void FUN_003e09ac(Screen3e09ac* o) {
    List3e09ac* l = o->list;
    for (u32 i = 0; i < l->count; i++) {
        Entry3e09ac& e = (Entry3e09ac&)l->e[i];
        if (e.on && FUN_003ec97c(7, i)) {
            o->m5fe[i] = 1;
        } else {
            o->m5fe[i] = 0;
        }
    }
    FUN_003de2e0(o->m88, FUN_003f2f10(o, 0x1ed91fca));
    o->mac = FUN_003f2f10(o, 0x11669f43);
    SetNode_003e09ac(&o->mb0, FUN_003f2f10(o, 0x886fcef9));
    FUN_003eb5f8(FUN_003f2f10(o, 0x886fcef9), 0, 0, 0, 0, 1);
    o->m5f4 = -1;
    o->m5f8 = -1;
    FUN_003b3c00(o->mb8, 0xd4ef856b, 3, DAT_005e3ffc);
    FUN_003b3c00(o->mb8, 0xf8c42245, 6, DAT_005e4008);
    FUN_003ddda4(o->m88, DAT_005e3fec, 4, 0);
    FUN_003cf108(&o->mb0, 0xc01d64ba);
    FUN_003e03c4(o);
}
