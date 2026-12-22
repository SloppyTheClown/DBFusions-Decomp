// Static initialiser at 0x59CA7C: body part tables: objects, name hashes and wide names.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
extern "C" unsigned FUN_00128c5c(const char* name);
struct Part422EB4 { int body[0x2e0 / 4]; Part422EB4(); };
struct Part117B7C { int body[0x128 / 4]; Part117B7C(); };
Part422EB4 DAT_00743cc0[64];
Part117B7C DAT_0074f868[6];
Part117B7C DAT_0074ff58[6];
unsigned DAT_00750898[17] = {
    FUN_00128c5c("Head_Face"),
    FUN_00128c5c("origin"),
    FUN_00128c5c("hang"),
    FUN_00128c5c("Body_Pelvis"),
    FUN_00128c5c("R_Leg_Thigh"),
    FUN_00128c5c("R_Leg_Calf"),
    FUN_00128c5c("R_Foot_Heel"),
    FUN_00128c5c("L_Leg_Thigh"),
    FUN_00128c5c("L_Leg_Calf"),
    FUN_00128c5c("L_Foot_Heel"),
    FUN_00128c5c("Body_Chest"),
    FUN_00128c5c("R_Arm_Upper"),
    FUN_00128c5c("R_Arm_Fore"),
    FUN_00128c5c("R_Hand_Palm"),
    FUN_00128c5c("L_Arm_Upper"),
    FUN_00128c5c("L_Arm_Fore"),
    FUN_00128c5c("L_Hand_Palm")
};
extern "C" unsigned FUN_0056bab8(const wchar_t* name);
extern const char DAT_006e1f10[], DAT_006e1f6c[], DAT_006e1f2c[], DAT_006e1f8c[], DAT_006e1f44[], DAT_006e1fac[];
struct Row { unsigned id; const char* first; const char* second; int kind; };
Row DAT_006fda28[3] = {
    { FUN_0056bab8(L"\x30c7\x30f3\x30c7"), DAT_006e1f10, DAT_006e1f6c, 2 },
    { FUN_0056bab8(L"\x30ae\x30eb"), DAT_006e1f2c, DAT_006e1f8c, 2 },
    { FUN_0056bab8(L"\x30a6\x30fc\x30ed\x30f3\xff06\x30d7\x30fc\x30a2\x30eb"), DAT_006e1f44, DAT_006e1fac, 0 }
};
