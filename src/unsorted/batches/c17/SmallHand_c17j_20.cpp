// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
extern int DAT_006fef00;
extern "C" int FUN_00124574(int, const char *, int, int);
extern "C" int FUN_001188b0(int, int);
extern "C" void FUN_001184c4(int);
struct Obj {
    int heap;
    int f[24];
};
static inline bool Busy_(Obj *o) {
    for (unsigned i = 0; i < 24; i++) if (o->f[i] != 0 && FUN_001188b0(DAT_006fef00, o->f[i]) == 0) return true;
    return false;
}

// --- 0x420644: loads the 24 character parameter files and, when asked, waits until all of them are ready
extern "C" void FUN_00420644(Obj *o, int wait) {
    o->f[0] = FUN_00124574(DAT_006fef00, "chara/param/configure.jarc", wait, o->heap);
    o->f[1] = FUN_00124574(DAT_006fef00, "chara/param/tall.bin", wait, o->heap);
    o->f[2] = FUN_00124574(DAT_006fef00, "chara/param/part_body.bin", wait, o->heap);
    o->f[3] = FUN_00124574(DAT_006fef00, "chara/param/part_leg.bin", wait, o->heap);
    o->f[4] = FUN_00124574(DAT_006fef00, "chara/param/part_head.bin", wait, o->heap);
    o->f[5] = FUN_00124574(DAT_006fef00, "chara/param/part_hair.bin", wait, o->heap);
    o->f[7] = FUN_00124574(DAT_006fef00, "chara/param/part_exfp.bin", wait, o->heap);
    o->f[8] = FUN_00124574(DAT_006fef00, "chara/param/part_item.bin", wait, o->heap);
    o->f[6] = FUN_00124574(DAT_006fef00, "chara/param/part_face.bin", wait, o->heap);
    o->f[9] = FUN_00124574(DAT_006fef00, "chara/param/part_vbody.bin", wait, o->heap);
    o->f[10] = FUN_00124574(DAT_006fef00, "chara/param/part_vleg.bin", wait, o->heap);
    o->f[11] = FUN_00124574(DAT_006fef00, "chara/param/part_vhead.bin", wait, o->heap);
    o->f[12] = FUN_00124574(DAT_006fef00, "chara/param/part_vhair.bin", wait, o->heap);
    o->f[14] = FUN_00124574(DAT_006fef00, "chara/param/part_vexfp.bin", wait, o->heap);
    o->f[15] = FUN_00124574(DAT_006fef00, "chara/param/part_vitem.bin", wait, o->heap);
    o->f[13] = FUN_00124574(DAT_006fef00, "chara/param/part_vface.bin", wait, o->heap);
    o->f[16] = FUN_00124574(DAT_006fef00, "chara/param/make_cloth_param.bin", wait, o->heap);
    o->f[17] = FUN_00124574(DAT_006fef00, "chara/param/make_face_param.bin", wait, o->heap);
    o->f[18] = FUN_00124574(DAT_006fef00, "chara/param/make_hair_param.bin", wait, o->heap);
    o->f[19] = FUN_00124574(DAT_006fef00, "chara/param/make_color_cloth_param.bin", wait, o->heap);
    o->f[20] = FUN_00124574(DAT_006fef00, "chara/param/make_color_skin_param.bin", wait, o->heap);
    o->f[21] = FUN_00124574(DAT_006fef00, "chara/param/make_color_hair_param.bin", wait, o->heap);
    o->f[22] = FUN_00124574(DAT_006fef00, "chara/param/make_color_eye_param.bin", wait, o->heap);
    o->f[23] = FUN_00124574(DAT_006fef00, "chara/param/make_voice_param.bin", wait, o->heap);
    if (wait == 0) while (Busy_(o)) { FUN_001184c4(DAT_006fef00); __nop(); __nop(); }
}
struct Row {
    unsigned id;
    int x04;
    int x08;
    char rest[0x40];
};
struct Own {
    char pad[0xc2c];
    int c2c;
};
struct Table {
    int x00;
    Row *rows;
    unsigned count;
    Own *owner;
};
extern "C" int FUN_00590e2c(int);
extern "C" int FUN_005910c8(int);
static inline bool IsT(unsigned id, const unsigned &t) {
    return (id >> 28) == t;
}
static inline bool IsDummy_(unsigned id) {
    if (!IsT(id, 0)) return false;
    unsigned n = id & 0xffffff;
    return n == 0 || n == 0x30000 || n == 0x40000;
}

// --- 0x591C1C: finds the table row of an id; placeholder ids are looked up by the current partner instead
extern "C" Row *FUN_00591c1c(Table *o, unsigned id) {
    if (IsDummy_(id)) { if (FUN_00590e2c(o->owner->c2c) != 0) { for (unsigned i = 0; i < o->count; i++) if ((o->rows[i].id & 0xffffff) == 0 && o->rows[i].x04 == 0 && FUN_005910c8(o->owner->c2c) == o->rows[i].x08) return &o->rows[i]; } return 0; }
    for (unsigned i = 0; i < o->count; i++) if (o->rows[i].id == id) return &o->rows[i];
    return 0;
}
