// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;

// The field scene's sound object; the constructor is at 0x3B7544.
struct Sub3B7544 {
    Sub3B7544(int heap);
    u8 unknown0[0xe24];
};
struct SoundSystem;
struct SoundBank;
struct FieldScene {
    u8 unknown0[0xec];
    Heap* heap;
    u8 unknownF0[8];
    int area;
    u8 unknownFC[0x135c];
    SoundBank* commonSounds;
    SoundBank* areaSounds;
    SoundBank* characterSounds;
    SoundBank* voices;
};
struct GameRoot {
    u8 unknown0[0x4eac];
    SoundBank* areaSounds;
};
extern SoundSystem* DAT_006fd72c;
extern const char* DAT_006fd958[];
extern GameRoot* DAT_006fcb78;
extern Sub3B7544* DAT_006fe138;
extern "C" void FUN_00461ac4(SoundSystem* sound);
extern "C" void FUN_00461d20(SoundSystem* sound);
extern "C" SoundBank* FUN_004f8000(const char* path, int mode);
extern "C" SoundBank* FUN_004f7edc(const char* path, const char* streamPath, int mode);
extern "C" void FUN_004fc648(FieldScene* scene);

static inline void CreateFieldSound(Heap* heap) {
    DAT_006fe138 = new (heap) Sub3B7544((int)heap);
}

// --- 0x4FC274: loads the sound banks of the field scene (common, voices, area, characters) and creates its sound object
extern "C" void FUN_004fc274(FieldScene* scene) {
    FUN_00461ac4(DAT_006fd72c);
    FUN_00461d20(DAT_006fd72c);
    scene->commonSounds = FUN_004f8000("sound/fld_com.acb", 1);
    scene->voices = FUN_004f7edc("sound/vce_jik.acb", "sound/vce_jik.awb", 1);
    char path[0x40];
    snprintf(path, 0x40, "sound/fld_%s.acb", DAT_006fd958[scene->area]);
    SoundBank* areaSounds = FUN_004f8000(path, 1);
    scene->areaSounds = areaSounds;
    DAT_006fcb78->areaSounds = areaSounds;
    scene->characterSounds = FUN_004f8000("sound/chr_com.acb", 1);
    FUN_004fc648(scene);
    CreateFieldSound(scene->heap);
}
