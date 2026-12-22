// Game function matched by hand (batch c17h, 2026-12-19, armcc 5.04).
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;

// --- 0x55FF54: draws a part, or only records it while picking
struct DrawState {
    u8 blendA, blendB; // last values sent to the two setters below
    u8 forced;         // the part asked for a fresh start of its material
    u8 p3[0xd];
    int passMask;      // 0x10: which passes are being drawn
    int material;      // 0x14: material set up last; -1 = unknown, 0 = no sharing
    float angle;       // 0x18: camera angle the next two were made from
    float sinAngle, cosAngle;
};
extern DrawState DAT_006fecb4;
extern u32 DAT_006fedfc; // materials that are drawn at the moment, one bit each

struct Camera55f { u8 p0[0x238]; float angle; };
struct Blend55f { u8 p0[0x64]; u8 a, b; };
struct Material55f { u8 p0[0xc]; u32 mask; };
struct Model55f {
    u8 p0[0x4c];
    u8 matrices[0x88c];
    Material55f* material; // 0x8d8
    u8 p8dc[0xc];
    int meshCount;         // 0x8e8
    u8 p8ec[0xa0];
    Blend55f* blend;       // 0x98c
};
struct View55f { u8 p0[0x17c]; int mode; int layer; u8 p184[0x20]; int opaque; };
struct Part55f {
    u8 p0[8];
    View55f* view;
    u32 flags;       // 0x0c
    u8 p10[0x16c];
    Model55f* model; // 0x17c
    u8 p180[0x18];
    int visible;     // 0x198
    u8 p19c[0x41];
    s8 prepared;     // 0x1dd
    u8 options;      // 0x1de
};

extern "C" {
Camera55f* FUN_001377d8();
void FUN_00135108(float* sinOut, float* cosOut, float angle);
void FUN_001399b8(Model55f*);
void FUN_00139980(Model55f*);
void FUN_00154bcc(Model55f*);
void FUN_005661b0(Part55f*);
void FUN_00566d20(Part55f*);
void FUN_005644ec(Part55f*);
void FUN_0016c50c(Material55f*, u8* matrices);
void FUN_00513eb4(Blend55f*);
void FUN_0016d9fc(u8 a);
void FUN_0016d8d8(u8 b, int);
void FUN_0016dc7c();
void FUN_0050dbd4(Model55f*);
}

static inline void ApplyBlend(Part55f* part) {
    bool changed = false;
    u8 oldA = DAT_006fecb4.blendA;
    u8 a = part->model->blend->a;
    if (a != oldA) {
        DAT_006fecb4.blendA = a;
        FUN_0016d9fc(a);
        changed = true;
    }
    u8 oldB = DAT_006fecb4.blendB;
    u8 b = part->model->blend->b;
    if (b != oldB) {
        DAT_006fecb4.blendB = b;
        FUN_0016d8d8(b, 0);
        changed = true;
    }
    if (changed) FUN_0016dc7c();
}

extern "C" void FUN_0055ff54(Part55f* part) {
    if (part->visible <= 0) return;
    DrawState* const state = &DAT_006fecb4;
    if ((part->options & 0x10) && FUN_001377d8()->angle != state->angle) { // 0x10: follows the camera
        state->angle = FUN_001377d8()->angle;
        FUN_00135108(&state->sinAngle, &state->cosAngle, state->angle * 40.743664f); // 256 steps / 2 pi
    }
    View55f* view = part->view;
    if (view->mode != 0) {
        if (view->mode == 1) {
            FUN_005661b0(part);
            if (state->material) state->material = -1;
        }
        return;
    }
    if (view->layer == 1 || view->layer == 4) {
        int pass = view->opaque == 0 ? 4 : 2; // pass bits
        if (!(state->passMask & pass)) return;
    } else if (!(state->passMask & 2)) {
        return;
    }
    Material55f* material = part->model->material;
    if (!part->prepared) FUN_001399b8(part->model);
    if (!part->visible || !(material->mask & DAT_006fedfc)) return;
    if (part->options & 2) { // 2: draws itself, shares no material
        if (!part->prepared) {
            FUN_00566d20(part);
            part->prepared = 1;
        }
        FUN_00139980(part->model);
        if (state->material) state->material = -1;
        return;
    }
    if (!part->prepared) {
        FUN_005644ec(part);
        part->prepared = 1;
    }
    if (!part->model->meshCount) return;
    if (state->material) {
        if (part->flags & 0x20000000) { // must not reuse the material of the part before
            state->material = -1;
            state->forced = 1;
        } else if (state->forced) {
            state->material = -1;
            state->forced = 0;
        }
        if ((Material55f*)state->material == material) {
            FUN_00154bcc(part->model);
            FUN_0016c50c(material, part->model->matrices);
            FUN_00513eb4(part->model->blend);
            ApplyBlend(part);
            FUN_0050dbd4(part->model);
            return;
        }
        FUN_00139980(part->model);
        state->material = (int)material;
        state->forced = 0;
        Blend55f* blend = part->model->blend;
        state->blendA = blend->a;
        state->blendB = blend->b;
        return;
    }
    FUN_00139980(part->model);
}
