// Hand-matched small functions, list fs7 (FusionStudio-cited starts, 2026-12-14).
// Functions matched by hand with armcc 5.04 (list fs7,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x11F760: bind the model shader program and look up all of its uniforms by name
// (FusionStudio: Jmdl_InitShaderResource, pending review)
struct Uniform11f760 {
    u16 f0;
    u8 index;   // +2: uniform slot, also the bit number in the dirty mask
    u8 f3;
    int f4;
};
struct ShaderRes11f760 {
    char p0[0xc];
    u8 kind;       // +0x0c
    char pd[3];
    int dataOffset; // +0x10: offset of the shader binary from this header
};
struct ShaderMgr11f760 {
    char p0[0xa4];
    u32 dirtyMask;              // +0xa4: one bit per uniform slot
    char pa8[0xcc - 0xa8];
    void* workBuffer;           // +0xcc
    int kind;                   // +0xd0
    int fD4;                    // +0xd4
    u8 fD8, fD9, fDA, fDB;      // +0xd8
    int fDC;                    // +0xdc
    int fE0;                    // +0xe0
    Uniform11f760 modelViewMat;     // +0xe4
    Uniform11f760 projMat;          // +0xec
    Uniform11f760 worldMat;         // +0xf4
    Uniform11f760 viewMat;          // +0xfc
    Uniform11f760 invViewMat;       // +0x104
    char p10c[0x11c - 0x10c];
    Uniform11f760 materialColor;    // +0x11c
    char p124[0x12c - 0x124];
    Uniform11f760 addColor;         // +0x12c
    Uniform11f760 reflColor;        // +0x134
    char p13c[0x14c - 0x13c];
    Uniform11f760 uvOffset0;        // +0x14c
    Uniform11f760 uvOffset1;        // +0x154
    char p15c[0x174 - 0x15c];
    Uniform11f760 skinMat[16];      // +0x174
    char p1f4[0x214 - 0x1f4];
    Uniform11f760 blendShapeWeight; // +0x214
    Uniform11f760 attrScale0;       // +0x21c
    Uniform11f760 attrScale1;       // +0x224
    Uniform11f760 texture0Matrix;   // +0x22c
    Uniform11f760 texture1Matrix;   // +0x234
    Uniform11f760 modelViewIndex;   // +0x23c
    Uniform11f760 modelViewMatR;    // +0x244
    Uniform11f760 screenOffset;     // +0x24c
    char p254[0x404 - 0x254];
    Uniform11f760 useTexMatrix;     // +0x404

    void SetBool(const Uniform11f760* u, bool value)
    {
        dirtyMask = (dirtyMask & ~(1 << u->index)) | (value << u->index);
    }
    int Kind() { return kind; }
};
extern "C" ShaderMgr11f760 DAT_0076de58;
extern "C" void* DAT_006fecdc; // library heap
// Uniform names (string table of the shader library, not this file's literals).
extern "C" const char DAT_00741534[]; // "u_model_view_mat"
extern "C" const char DAT_00741545[]; // "u_model_view_mat_r"
extern "C" const char DAT_00741558[]; // "u_proj_mat"
extern "C" const char DAT_00741563[]; // "u_world_mat"
extern "C" const char DAT_0074156f[]; // "u_view_mat"
extern "C" const char DAT_0074157a[]; // "u_inv_view_mat"
extern "C" const char DAT_00741589[]; // "u_uv_offset0"
extern "C" const char DAT_00741596[]; // "u_uv_offset1"
extern "C" const char DAT_007415a3[]; // "u_add_color"
extern "C" const char DAT_007415af[]; // "u_refl_color"
extern "C" const char DAT_007415bc[]; // "u_material_color"
extern "C" const char DAT_007415cd[]; // "u_attr_scale0"
extern "C" const char DAT_007415db[]; // "u_attr_scale1"
extern "C" const char DAT_007415e9[]; // "u_skin_mat[0]"
extern "C" const char DAT_007415f7[]; // "u_skin_mat[1]"
extern "C" const char DAT_00741605[]; // "u_skin_mat[2]"
extern "C" const char DAT_00741613[]; // "u_skin_mat[3]"
extern "C" const char DAT_00741621[]; // "u_skin_mat[4]"
extern "C" const char DAT_0074162f[]; // "u_skin_mat[5]"
extern "C" const char DAT_0074163d[]; // "u_skin_mat[6]"
extern "C" const char DAT_0074164b[]; // "u_skin_mat[7]"
extern "C" const char DAT_00741659[]; // "u_skin_mat[8]"
extern "C" const char DAT_00741667[]; // "u_skin_mat[9]"
extern "C" const char DAT_00741675[]; // "u_skin_mat[10]"
extern "C" const char DAT_00741684[]; // "u_skin_mat[11]"
extern "C" const char DAT_00741693[]; // "u_skin_mat[12]"
extern "C" const char DAT_007416a2[]; // "u_skin_mat[13]"
extern "C" const char DAT_007416b1[]; // "u_skin_mat[14]"
extern "C" const char DAT_007416c0[]; // "u_skin_mat[15]"
extern "C" const char DAT_007416cf[]; // "u_blend_shape_weight"
extern "C" const char DAT_007416e4[]; // "u_texture0_matrix"
extern "C" const char DAT_007416f6[]; // "u_texture1_matrix"
extern "C" const char DAT_00741708[]; // "u_model_view_index"
extern "C" const char DAT_0074171b[]; // "u_screen_offset"
extern "C" const char DAT_0074172b[]; // "u_use_tex_matrix"
extern "C" int FUN_00158004(ShaderMgr11f760* mgr, void* binary);              // work buffer size
extern "C" void* FUN_0013f120(void* heap, int size);                            // allocate
extern "C" void FUN_0012d794(ShaderMgr11f760* mgr, void* binary, int a, int b, void* work);
extern "C" void FUN_00157e9c(ShaderMgr11f760* mgr, Uniform11f760* out, const char* name);
static inline void* Alloc11f760(int size) { return FUN_0013f120(DAT_006fecdc, size); }
static inline ShaderMgr11f760* Mgr11f760() { return &DAT_0076de58; }
extern "C" int FUN_0011f760(ShaderRes11f760* res)
{
    ShaderMgr11f760* mgr = &DAT_0076de58;
    void* binary = res->dataOffset + (char*)res;
    int kind = res->kind;
    mgr->workBuffer = Alloc11f760(FUN_00158004(mgr, binary));
    FUN_0012d794(mgr, binary, 0, -1, mgr->workBuffer);
    mgr->kind = kind;
    FUN_00157e9c(mgr, &mgr->modelViewMat, DAT_00741534);
    FUN_00157e9c(mgr, &mgr->modelViewMatR, DAT_00741545);
    FUN_00157e9c(mgr, &mgr->projMat, DAT_00741558);
    FUN_00157e9c(mgr, &mgr->worldMat, DAT_00741563);
    FUN_00157e9c(mgr, &mgr->viewMat, DAT_0074156f);
    FUN_00157e9c(mgr, &mgr->invViewMat, DAT_0074157a);
    FUN_00157e9c(mgr, &mgr->uvOffset0, DAT_00741589);
    FUN_00157e9c(mgr, &mgr->uvOffset1, DAT_00741596);
    FUN_00157e9c(mgr, &mgr->addColor, DAT_007415a3);
    FUN_00157e9c(mgr, &mgr->reflColor, DAT_007415af);
    FUN_00157e9c(mgr, &mgr->materialColor, DAT_007415bc);
    FUN_00157e9c(mgr, &mgr->attrScale0, DAT_007415cd);
    FUN_00157e9c(mgr, &mgr->attrScale1, DAT_007415db);
    FUN_00157e9c(mgr, &mgr->skinMat[0], DAT_007415e9);
    FUN_00157e9c(mgr, &mgr->skinMat[1], DAT_007415f7);
    FUN_00157e9c(mgr, &mgr->skinMat[2], DAT_00741605);
    FUN_00157e9c(mgr, &mgr->skinMat[3], DAT_00741613);
    FUN_00157e9c(mgr, &mgr->skinMat[4], DAT_00741621);
    FUN_00157e9c(mgr, &mgr->skinMat[5], DAT_0074162f);
    FUN_00157e9c(mgr, &mgr->skinMat[6], DAT_0074163d);
    FUN_00157e9c(mgr, &mgr->skinMat[7], DAT_0074164b);
    FUN_00157e9c(mgr, &mgr->skinMat[8], DAT_00741659);
    FUN_00157e9c(mgr, &mgr->skinMat[9], DAT_00741667);
    FUN_00157e9c(mgr, &mgr->skinMat[10], DAT_00741675);
    FUN_00157e9c(mgr, &mgr->skinMat[11], DAT_00741684);
    FUN_00157e9c(mgr, &mgr->skinMat[12], DAT_00741693);
    FUN_00157e9c(mgr, &mgr->skinMat[13], DAT_007416a2);
    FUN_00157e9c(mgr, &mgr->skinMat[14], DAT_007416b1);
    FUN_00157e9c(mgr, &mgr->skinMat[15], DAT_007416c0);
    FUN_00157e9c(mgr, &mgr->blendShapeWeight, DAT_007416cf);
    FUN_00157e9c(mgr, &mgr->texture0Matrix, DAT_007416e4);
    FUN_00157e9c(mgr, &mgr->texture1Matrix, DAT_007416f6);
    FUN_00157e9c(mgr, &mgr->modelViewIndex, DAT_00741708);
    FUN_00157e9c(mgr, &mgr->screenOffset, DAT_0074171b);
    FUN_00157e9c(mgr, &mgr->useTexMatrix, DAT_0074172b);
    mgr->SetBool(&mgr->useTexMatrix, false);
    mgr->fD4 = 0;
    mgr->fD8 = 3;
    mgr->fD9 = 1;
    mgr->fDA = 0;
    mgr->fDB = 0;
    mgr->fDC = 0;
    mgr->fE0 = 0;
    return Mgr11f760()->kind;
}
