// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
struct Thresholds {
    char unknown_000[0x1b0];
    float low;
    float middle;
};
struct Global {
    char unknown_0000[0x10c4];
    Thresholds thresholds;
};
extern Global* DAT_006fbeec;
extern "C" __softfp void FUN_003a1318(int a, int b, int c, int grade, int amount, int last);
static inline float Magnitude(int value) {
    if (value < 0) return -value;
    return value;
}
static inline void ShowGrade(int a, int b, int c, int amount, const int& total, int last) {
    int grade;
    int divisor = total;
    float size = Magnitude(amount);
    float ratio = size / (float)divisor;
    if (amount > 0) {
        grade = 3;
    } else {
        Thresholds* thresholds = &DAT_006fbeec->thresholds;
        if (thresholds->low > ratio) grade = 0;
        else if (thresholds->middle > ratio) grade = 1;
        else grade = 2;
    }
    FUN_003a1318(a, b, c, grade, amount, last);
}

// --- 0x3A14E0: shows the result line with a grade: 3 for a gain, otherwise 0 to 2 by how large the loss is compared to the total
extern "C" __softfp void FUN_003a14e0(int a, int b, int c, int amount, int total, int last) {
    ShowGrade(a, b, c, amount, total, last);
}
typedef unsigned char u8;
struct Value {
    int kind;
    float amount;
};
extern "C" void* FUN_00422ef0();
extern "C" void FUN_004276dc(void* manager, int a, int b, int c, Value value);
static inline void Send(const int& c, const float& amount, u8 kind, int b, int a) {
    void* manager = FUN_00422ef0();
    Value value;
    value.kind = kind;
    value.amount = amount;
    FUN_004276dc(manager, a, b, c, value);
}
static inline void Forward(int a, int b, int c, const u8& kind, float amount) {
    Send(c, amount, kind, b, a);
}

// --- 0x40C4A4: passes three numbers and a value (kind plus amount) on to the manager
extern "C" __softfp void FUN_0040c4a4(int a, int b, int c, u8 kindIn, float amount) {
    u8 kind = kindIn; Forward(a, b, c, kind, amount);
}
typedef unsigned int u32;
struct Node;
struct Root {
    char pad_00[0x64];
    int group;
};
struct Layout {
    char pad_00[8];
    Root* root;
};
extern "C" Node* FUN_0013cc5c(Root*, u32 hash, int group);
extern "C" void FUN_005420a8(Node*);
extern "C" void FUN_0056a008(void*);
extern "C" void FUN_0010cb48(void*, void*);
extern "C" void* DAT_006fef00;
struct Pages {
    int unknown_00;
    Layout* layout;
    int unknown_08;
    void* textures[2];
    void* models[2];
    u8 shown[2];
};
static inline Node* Find(const u32 hash, Layout* const layout) {
    Root* root = layout->root;
    return FUN_0013cc5c(root, hash, root->group);
}
static inline Node* PageNode(const u32& page, Pages* const& o) {
    if (page == 0) return Find(0xf741052d, o->layout);
    if (page == 1) return Find(0x6e485497, o->layout);
    return 0;
}
static inline void FreeTexture(Pages* o, u32 page) {
    if (o->textures[page]) {
        FUN_0010cb48(DAT_006fef00, o->textures[page]);
        o->textures[page] = 0;
    }
}

// --- 0x3AC9FC: hides one of two pages: releases its layout node, model and texture
extern "C" void FUN_003ac9fc(Pages* owner, u32 index) {
    u32 page = index;
    Pages* o = owner;
    if (o->shown[page] == 0) return;
    o->shown[page] = false;
    FUN_005420a8(PageNode(page, o));
    FUN_0056a008(o->models[page]);
    FreeTexture(o, page);
}
typedef int s32;
struct Result57d634 {
    u32 value;
    Result57d634() {}
    Result57d634(u32 x) : value(x) {}
    bool Failed() const { return (s32)(value & 0x80000000) < 0; }
};
extern "C" Result57d634 FUN_002a646c(int* outSize, int handle, int handleHigh, int command);
extern "C" void FUN_002a63c8(int handle);
extern "C" void FUN_0057c594(Result57d634 error);
struct Progress57d634 {
    int size, position;
};
struct Handle57d634 {
    void* vtable;
    int handle, handleHigh;
    void Close() {
        FUN_002a63c8(handle);
        handle = 0;
    }
    Result57d634 Read(int* out, int command) { return FUN_002a646c(out, handle, handleHigh, command); }
};
struct Stream57d634 {
    int owner;
    u8 isOpen;
    char pad_05[3];
    u8 errorMode;  // 0: report errors at once
    char pad_09[3];
    Handle57d634 source;
    Progress57d634 chunk;
    int stepCount, stepsDone;
    void ReportError(const Result57d634& error, u8& flag) {
        flag = 0;
        if (!errorMode) FUN_0057c594(error);
    }
    bool NextChunk() {
        int size;
        chunk.position = 0;
        Result57d634 result = source.Read(&size, 0x40);
        if (result.Failed()) {
            source.Close();
            ReportError(result, isOpen);
            return false;
        }
        chunk.size = size;
        return true;
    }
};

// --- 0x57D634: advances a chunked stream by one step: counts the step and, at the end of a chunk, asks for the size of the next one; returns 0 when the stream is closed, finished or fails
extern "C" int FUN_0057d634(Stream57d634* o) {
    if (!o->isOpen || o->stepCount <= o->stepsDone) return 0;
    Progress57d634 now;
    now = o->chunk;
    o->stepsDone++;
    int position = now.position + 1;
    o->chunk.position = position;
    if (now.size <= position && !o->NextChunk()) return 0;
    return o->chunk.position < o->chunk.size ? 1 : 0;
}
