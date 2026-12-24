// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
typedef unsigned int u32;
static const char kPicturePath[] = "ui/picture/event_pic%02d.jtex";
struct TextureLoader;
struct LayoutNode {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetState(int state);
    char p4[0x60]; int group;
};
extern "C" int FUN_0013680c(TextureLoader*, const char* path, int group, int);
extern "C" LayoutNode* FUN_0013cc5c(LayoutNode* root, u32 name, int group);
extern "C" void FUN_0013cd08(LayoutNode* node, int texture, int, int);
struct TextureLoader {
    int w0;
    int Load(const char* path, int group, int mode) { int texture = FUN_0013680c(this, path, group, mode); return texture; }
};
struct Resources {
    char p0[0xf54];
    TextureLoader loader;
    TextureLoader* Loader() {
        return &loader;
    }
};
struct Context {
    Resources* resources; int group; LayoutNode* root;
    LayoutNode* Find(u32 name) { return FUN_0013cc5c(root, name, root->group); }
};
struct ContextRef {
    Context* context;
};
struct Target {
    TextureLoader* loader; int group;
    Target(Context* c) : loader(c->resources->Loader()), group(c->group) {}
    int Load(const char* path) { int texture = loader->Load(path, group, 0); return texture; }
};
static inline void MakePath(char* path, int index) {
    snprintf(path, 0x40, kPicturePath, index);
}
struct EventPicture {
    int w0; Context* context; char path[0x40]; int texture; int index;
    void SetState(int state) { context->root->SetState(state); }
    void Load(int newIndex) {
        ContextRef ref;
        ref.context = context;
        Target target(ref.context);
        MakePath(path, newIndex);
        const char* name = path;
        texture = target.Load(name);
        index = newIndex;
    }
    void Apply() {
        LayoutNode* node = context->Find(0x44006e30);
        if (texture) {
            FUN_0013cd08(node, texture, 1, 1);
            node->SetState(1);
        } else {
            FUN_0013cd08(node, 0, 1, 1);
            node->SetState(0);
        }
    }
};
struct EventData {
    char p0[0xd0];
    int pictureIndex;
};
struct Command {
    int w0, w4;
    EventData* data;
    int wc, w10;
    EventPicture* picture;
};

// --- 0x3C8610: event command: shows the picture node, loads the event picture named by the command data and shows it, or hides the node when there is no picture (byte-equal sister of 3c84ec)
extern "C" int FUN_003c8610(Command* command) {
    command->picture->SetState(1);
    command->picture->Load(command->data->pictureIndex);
    command->picture->Apply();
    return 1;
}

// --- 0x3C84EC: event command: shows the picture node, loads the event picture named by the command data and shows it, or hides the node when there is no picture
extern "C" int FUN_003c84ec(Command* command) {
    command->picture->SetState(1);
    command->picture->Load(command->data->pictureIndex);
    command->picture->Apply();
    return 1;
}
struct Game;
struct Sequence {
    char pad_00[0x28];
    int state;
    void SetState(const int& next) { state = next; }
};
struct MotionFlags {
    u32 bit0 : 1, moving : 1, finished : 1;
    int IsMoving() const { return moving; }
    int IsFinished() const { return finished; }
};
struct Motion {
    char pad_00[0x24];
    MotionFlags* flags;
};
struct Unit {
    char pad_000[0x13c];
    Motion* motion;
};
struct Field {
    char pad_000[0x438];
    Unit* unit;
};
extern Game* DAT_006fbeec;
extern char* DAT_006fdc24;
extern int DAT_006fe9b8;
extern "C" void FUN_004ca65c(Sequence*);
extern "C" void FUN_004ca668(Sequence*);
extern "C" bool FUN_004ca640(Sequence*, int frames);
extern "C" void FUN_004ca698(Sequence*);
extern "C" void FUN_004850a4(Game*, int);
extern "C" void FUN_00487850(Game*, int, void*, int);
extern "C" void FUN_0055a6a8();
extern "C" Field* FUN_0011eaac(Game*);
extern "C" const void* FUN_00158ee0(int, u32 textHash);
extern "C" void FUN_003b1dac(void*, const void* text, int, int);
extern "C" void FUN_00475e1c(Unit*);
extern "C" void FUN_0048753c(Game*, Unit*, int, int);
extern "C" int FUN_00594a2c(Game*);
extern "C" u32 FUN_00592cc8(Unit*);
extern "C" int FUN_0047f1c4(Field*, u32 key);
extern "C" void FUN_0047df00(Field*, u32 key);
extern "C" void FUN_0042ea28(Unit*, int, int, int, int, int, int);
extern "C" void FUN_004f2b04(Unit*, int);
extern "C" void FUN_003b1f00(void*);
static inline void SetUnit(Field* field, Unit* unit) {
    field->unit = unit;
}

// --- 0x4CF604: steps the unit entrance sequence: shows the message, waits for loading and for the motion, then cleans up
extern "C" void FUN_004cf604(Sequence* o) {
    FUN_004ca65c(o);
    const int& finished = 6;
    const int& started = 1;
    const int& idle = 0;
    int next;
    switch (o->state) {
    case 0: {
            Unit* unit = FUN_0011eaac(DAT_006fbeec)->unit;
            if (!unit) {
                o->SetState(finished);
                break;
            }
            const void* text = FUN_00158ee0(DAT_006fe9b8, 0x9ccd9cf0);
            char* window = DAT_006fdc24 + 0x8850;
            FUN_003b1dac(window, text, 3, 0);
            FUN_00475e1c(unit);
            FUN_0048753c(DAT_006fbeec, unit, -1, 0);
            o->SetState(started);
            break;
        }
    case 1:
        if (FUN_00594a2c(DAT_006fbeec)) break;
        next = 2;
        goto setState;
    case 2: {
            Unit* unit = FUN_0011eaac(DAT_006fbeec)->unit;
            u32 key = FUN_00592cc8(unit);
            if (!FUN_0047f1c4(FUN_0011eaac(DAT_006fbeec), key)) break;
            key = FUN_00592cc8(unit);
            FUN_0047df00(FUN_0011eaac(DAT_006fbeec), key);
            next = 3;
            goto setState;
        }
    case 3:
        FUN_004ca668(o);
        if (!FUN_004ca640(o, 0x1e)) break;
        FUN_004ca698(o);
        FUN_0042ea28(FUN_0011eaac(DAT_006fbeec)->unit, 0, 0x22, 0, false, false, true);
        next = 4;
        goto setState;
    case 4: {
            Unit* unit = FUN_0011eaac(DAT_006fbeec)->unit;
            MotionFlags* flags = unit->motion->flags;
            if (!flags->IsFinished() && !flags->IsMoving()) break;
            FUN_004f2b04(unit, 1);
            FUN_003b1f00(DAT_006fdc24 + 0x8850);
            next = 5;
            setState:
            o->state = next;
            break;
        }
    case 5:
        FUN_004ca668(o);
        if (!FUN_004ca640(o, 0x1e)) break;
        FUN_004ca698(o);
        o->SetState(6);
        break;
    case 6:
        FUN_00487850(DAT_006fbeec, 0, (void*)FUN_0055a6a8, 1);
        SetUnit(FUN_0011eaac(DAT_006fbeec), 0);
        FUN_004850a4(DAT_006fbeec, 0x19);
        o->SetState(idle);
        break;
    }
}
