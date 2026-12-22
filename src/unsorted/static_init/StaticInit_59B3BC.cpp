// Static initialiser at 0x59B3BC: name hashes and two colour tables.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
extern "C" unsigned FUN_00128c5c(const char* name);
struct Color4 {
    float r, g, b, a;
    Color4(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};
struct Entry { int a, id, b; };
// The words around the hashes belong to other tables; they are here for the data layout.
// The nonzero id is what keeps this object in .data instead of .bss.
struct Names { int before[18]; unsigned ids[55]; Entry after; };
Names DAT_006fcf14 = {
    { 0 },
    { FUN_00128c5c("enemy_aa_f"),
    FUN_00128c5c("enemy_aa_m"),
    FUN_00128c5c("enemy_ba_m"),
    FUN_00128c5c("enemy_ca_f"),
    FUN_00128c5c("enemy_ca_m"),
    FUN_00128c5c("enemy_da_f"),
    FUN_00128c5c("enemy_da_m"),
    FUN_00128c5c("enemy_ea_f"),
    FUN_00128c5c("enemy_ea_m"),
    FUN_00128c5c("enemy_nml"),
    FUN_00128c5c("enemy_nmlh"),
    FUN_00128c5c("enemy_rare"),
    FUN_00128c5c("enemy_nml_saiyan"),
    FUN_00128c5c("enemy_nmlh_saiyan"),
    FUN_00128c5c("enemy_rare_saiyan"),
    FUN_00128c5c("enemy_nml_earthman"),
    FUN_00128c5c("enemy_nmlh_earthman"),
    FUN_00128c5c("enemy_rate_earthman"),
    FUN_00128c5c("enemy_nml_ikai"),
    FUN_00128c5c("enemy_nmlh_ikai"),
    FUN_00128c5c("enemy_rare_ikai"),
    FUN_00128c5c("enemy_nml_alien"),
    FUN_00128c5c("enemy_nmlh_alien"),
    FUN_00128c5c("enemy_rare_alien"),
    FUN_00128c5c("enemy_nml_namekian"),
    FUN_00128c5c("enemy_nmlh_namekian"),
    FUN_00128c5c("enemy_rare_namekian"),
    FUN_00128c5c("bro_n1s"),
    FUN_00128c5c("bro_n3s"),
    FUN_00128c5c("plf_mcn"),
    FUN_00128c5c("pnj_boy"),
    FUN_00128c5c("olnb"),
    FUN_00128c5c("trn_nml"),
    FUN_00128c5c("rdt"),
    FUN_00128c5c("npa"),
    FUN_00128c5c("cel_pft"),
    FUN_00128c5c("17g_nml"),
    FUN_00128c5c("nam_06"),
    FUN_00128c5c("20g"),
    FUN_00128c5c("gny"),
    FUN_00128c5c("oozb"),
    FUN_00128c5c("buu_pur"),
    FUN_00128c5c("17g_n1s"),
    FUN_00128c5c("1sr_n1s"),
    FUN_00128c5c("hdg"),
    FUN_00128c5c("jnb_big"),
    FUN_00128c5c("max_lst"),
    FUN_00128c5c("ozrc"),
    FUN_00128c5c("cel_frz"),
    FUN_00128c5c("pcl_dmo"),
    FUN_00128c5c("bby_nml"),
    FUN_00128c5c("jnb_n1s"),
    FUN_00128c5c("cel_jnr"),
    FUN_00128c5c("col_mtl"),
    FUN_00128c5c("oozb") },
    { 0, 0x131, 0 } };
Color4 DAT_00742d98[7] = {
    Color4(0.929f, 0.819f, 0.0f, 1.0f),
    Color4(0.227f, 0.58f, 1.0f, 1.0f),
    Color4(0.615f, 0.141f, 0.929f, 1.0f),
    Color4(0.929f, 0.168f, 0.0f, 1.0f),
    Color4(0.0f, 1.0f, 0.247f, 1.0f),
    Color4(1.0f, 1.0f, 1.0f, 1.0f),
    Color4(1.0f, 1.0f, 1.0f, 1.0f) };
Color4 DAT_00742e08[7] = {
    Color4(0.929f, 0.819f, 0.0f, 1.0f),
    Color4(0.227f, 0.58f, 1.0f, 1.0f),
    Color4(0.615f, 0.141f, 0.929f, 1.0f),
    Color4(0.929f, 0.168f, 0.0f, 1.0f),
    Color4(0.0f, 1.0f, 0.247f, 1.0f),
    Color4(1.0f, 1.0f, 1.0f, 1.0f),
    Color4(1.0f, 1.0f, 1.0f, 1.0f) };
