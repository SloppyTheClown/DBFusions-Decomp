// armcc: 4.1
// Widget constructors that make a child and attach it to the current node, armcc 4.1 (hand batch c17h)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" void StoreHalf_20(void*, int);
struct HandleValue {
    u8 p0[0xc];
    void* mc;
};
struct HandleNode {
    u8 p0[0xc];
    HandleValue* mc;
};
struct HandleEntry {
    u8 p0[0x34];
    HandleNode* node;
};
struct HandleArray {
    HandleEntry** begin;
    HandleEntry** end;
};
struct HandleTable {
    int m0;
    HandleEntry first;
    u8 p3c[0xc];
    HandleArray* extra;
};
extern "C" HandleTable DAT_00817dac;
extern "C" u8 DAT_007075ce;
extern "C" void* DAT_00707628;
extern "C" int FUN_001769fc(void*);
extern "C" void FUN_0017a3b4(void* file, int line, u32 code, int extra);
extern "C" void FUN_0017aea4(void*, int id, void* child);
extern "C" void* FUN_001ac5e8(u32 size);
struct Widget {
    void* vt;
    u8 p4[0x1c];
    u16 id;
    u8 p22[0x22];
};
static inline int CurrentIndex() {
    bool ready = DAT_007075ce;
    int r = ready;
    if (ready)
        r = FUN_001769fc(DAT_00707628);
    return r;
}

template <char* File> static inline HandleNode* CurrentNode(u32 i) {
    HandleEntry* e;
    if (i == 0)
        e = &DAT_00817dac.first;
    else if (i < DAT_00817dac.extra->end - DAT_00817dac.extra->begin)
        e = DAT_00817dac.extra->begin[i];
    else {
        FUN_0017a3b4(File, 0x48, 0xe0000003, 0);
        return (HandleNode*)-1;
    }
    return e->node;
}

extern "C" void* FUN_00161f44(void*, int);
extern "C" void* DAT_006d5bc8;
extern "C" char DAT_005ef878[];

// StoreHalf_20 is inlined by the linker (linker_inlined.csv). CurrentNode takes the file name as a template parameter so that it stays at its use.
extern "C" Widget* FUN_0014a3b8(void* memory, int id) {
    Widget* o = (Widget*)FUN_00161f44(memory, 1);
    o->vt = &DAT_006d5bc8;
    if (id) {
        StoreHalf_20(o, id);
        void* child = FUN_001ac5e8(0x44);
        void* c = child ? FUN_0014a3b8(child, 0) : 0;
        HandleNode* n = CurrentNode<DAT_005ef878>(CurrentIndex());
        HandleValue* q = n ? n->mc : 0;
        FUN_0017aea4(q->mc, id, c);
    }
    return o;
}

extern "C" void* DAT_006d66e0;
extern "C" char DAT_005ef6d4[];
extern "C" Widget* FUN_0014a7ec(void* memory, int id) {
    Widget* o = (Widget*)FUN_00161f44(memory, 1);
    o->vt = &DAT_006d66e0;
    if (id) {
        StoreHalf_20(o, id);
        void* child = FUN_001ac5e8(0x44);
        void* c = child ? FUN_0014a7ec(child, 0) : 0;
        HandleNode* n = CurrentNode<DAT_005ef6d4>(CurrentIndex());
        HandleValue* q = n ? n->mc : 0;
        FUN_0017aea4(q->mc, id, c);
    }
    return o;
}

extern "C" void* DAT_006d6100;
extern "C" char DAT_005efa10[];
extern "C" Widget* FUN_00162db8(void* memory, int id) {
    Widget* o = (Widget*)FUN_00161f44(memory, 1);
    o->vt = &DAT_006d6100;
    if (id) {
        StoreHalf_20(o, id);
        void* child = FUN_001ac5e8(0x44);
        void* c = child ? FUN_00162db8(child, 0) : 0;
        HandleNode* n = CurrentNode<DAT_005efa10>(CurrentIndex());
        HandleValue* q = n ? n->mc : 0;
        FUN_0017aea4(q->mc, id, c);
    }
    return o;
}

extern "C" void* DAT_006d63bc;
extern "C" Widget* FUN_00162ea0(void* memory, int id) {
    Widget* o = (Widget*)FUN_00161f44(memory, 1);
    o->vt = &DAT_006d63bc;
    if (id) {
        StoreHalf_20(o, id);
        void* child = FUN_001ac5e8(0x44);
        void* c = child ? FUN_00162ea0(child, 0) : 0;
        HandleNode* n = CurrentNode<DAT_005efa10>(CurrentIndex());
        HandleValue* q = n ? n->mc : 0;
        FUN_0017aea4(q->mc, id, c);
    }
    return o;
}

extern "C" void* DAT_006d6260;
extern "C" char DAT_00616514[];
extern "C" Widget* FUN_002e746c(void* memory, int id) {
    Widget* o = (Widget*)FUN_00161f44(memory, 1);
    o->vt = &DAT_006d6260;
    if (id) {
        StoreHalf_20(o, id);
        void* child = FUN_001ac5e8(0x44);
        void* c = child ? FUN_002e746c(child, 0) : 0;
        HandleNode* n = CurrentNode<DAT_00616514>(CurrentIndex());
        HandleValue* q = n ? n->mc : 0;
        FUN_0017aea4(q->mc, id, c);
    }
    return o;
}

extern "C" void* DAT_006d68bc;
extern "C" Widget* FUN_002f2cd0(void* memory, int id) {
    Widget* o = (Widget*)FUN_00161f44(memory, 1);
    o->vt = &DAT_006d68bc;
    if (id) {
        StoreHalf_20(o, id);
        void* child = FUN_001ac5e8(0x44);
        void* c = child ? FUN_002f2cd0(child, 0) : 0;
        HandleNode* n = CurrentNode<DAT_00616514>(CurrentIndex());
        HandleValue* q = n ? n->mc : 0;
        FUN_0017aea4(q->mc, id, c);
    }
    return o;
}
