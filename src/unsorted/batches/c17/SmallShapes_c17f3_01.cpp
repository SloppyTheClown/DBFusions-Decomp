// Small game functions, small functions with stack use or simple loops, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006fd7e8[];
extern "C" unsigned char DAT_006fdc24[];
extern "C" unsigned char DAT_006fe9a0[];
extern "C" int FUN_0010c55c(int, int, float);
extern "C" int FUN_0011924c(int);
extern "C" int FUN_0011ed10(int, int, int, int, int, int, int);
extern "C" int FUN_00378e64(int, int);
extern "C" int FUN_004c4424(int, int, int, int, int);
extern "C" int FUN_004f820c(int, int);
extern "C" int FUN_005013cc(int, int);
extern "C" int FUN_00501f20(int);
extern "C" int FUN_005020f8(int);
extern "C" int FUN_005025b4(int);
extern "C" int FUN_0050295c(int);
extern "C" int FUN_00502974(int);
extern "C" int FUN_00502ec8(int);
extern "C" int FUN_005552f0(int);
extern "C" int FUN_005553c0(int);
extern "C" int FUN_00555634(int);
extern "C" int FUN_0055f4f4(int);
extern "C" int _ZdlPv(int);
extern "C" int __aeabi_memclr(int, int, int, int);

// --- 0x381310 ---
struct Object0_381310 {
    unsigned char pad0[0x20];
    int field20; // +0x20
    unsigned char pad24[0x6D0];
    unsigned char field6F4; // +0x6F4
};
struct Object1_381310 {
    unsigned char pad0[0x34];
    int field34; // +0x34
};
struct Object2_381310 {
    unsigned char pad0[0x214];
    unsigned char field214; // +0x214
};
struct Object3_381310 {
    unsigned char pad0[0x38];
    int field38; // +0x38
};
struct Object4_381310 {
    int field0; // +0x0
};
extern "C" void FUN_00381310(Object0_381310* object, int arg1) {
    int variable_0;
    object->field6F4 = arg1;
    variable_0 = 0;
    do {
        int value_0 = variable_0 + (variable_0 << 3);
        int value_1 = ((Object1_381310*)((int)object + ((value_0 + (value_0 << 1)) << 2)))->field34;
        if (value_1 != 0) {
            ((Object2_381310*)value_1)->field214 = ((((Object2_381310*)value_1)->field214) & (-2)) | arg1;
        }
        variable_0 = variable_0 + 0x1;
    } while ((unsigned int)variable_0 < (unsigned int)0x10);
    int value_2 = object->field20;
    if (value_2 != 0) {
        int value_3 = ((Object3_381310*)(((Object4_381310*)value_2)->field0))->field38;
        ((int (*)(int, int, int, int))value_3)(value_2, arg1, value_3, variable_0);
        return;
    }
}

// --- 0x39D898 ---
struct Object0_39d898 {
    int field0; // +0x0
};
extern "C" int FUN_0039d898() {
    int value_0 = ((Object0_39d898*)DAT_006fd7e8)->field0;
    int value_1 = FUN_00502974(value_0);
    if (value_1 != 0) {
        FUN_004f820c(0x3B37642F, 0);
        FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
    }
    return value_1;
}

// --- 0x3A6548 ---
struct Object0_3a6548 {
    int field0; // +0x0
};
extern "C" int FUN_003a6548() {
    int value_0 = ((Object0_3a6548*)DAT_006fd7e8)->field0;
    int value_1 = (FUN_005553c0(value_0)) ^ 1;
    if (value_1 != 0) {
        FUN_004f820c(0x3B37642F, 0);
        if ((FUN_005552f0(value_0)) != 0) {
            FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
        }
    }
    return value_1;
}

// --- 0x3A83CC ---
struct Object0_3a83cc {
    int field0; // +0x0
};
extern "C" int FUN_003a83cc() {
    int value_0 = ((Object0_3a83cc*)DAT_006fd7e8)->field0;
    int value_1 = FUN_005025b4(value_0);
    if (value_1 != 0) {
        FUN_004f820c(0x3B37642F, 0);
        int value_2 = FUN_00555634(value_0);
        if (value_2 != 0) {
            if ((FUN_0011924c(value_2)) == 2) {
                FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
            }
        }
    }
    return value_1;
}

// --- 0x3A8450 ---
struct Object0_3a8450 {
    int field0; // +0x0
};
extern "C" int FUN_003a8450() {
    int value_0 = ((Object0_3a8450*)DAT_006fd7e8)->field0;
    int value_1 = FUN_00502ec8(value_0);
    if (value_1 != 0) {
        FUN_004f820c(0x3B37642F, 0);
        if ((FUN_0050295c(value_0)) == 0) {
            FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
        }
    }
    return value_1;
}

// --- 0x3B472C ---
struct Object0_3b472c {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
struct Object1_3b472c {
    int field0; // +0x0
    unsigned char pad4[0x68];
    int field6C; // +0x6C
};
struct Object2_3b472c {
    float field0; // +0x0
    int field4; // +0x4
};
struct Object3_3b472c {
    unsigned char pad0[0x44];
    int field44; // +0x44
};
extern "C" void FUN_003b472c(Object0_3b472c* object, float value0) {
    int local_0[3];
    int value_0 = object->field24;
    int value_1 = (int)local_0;
    int value_2 = ((Object1_3b472c*)value_0)->field6C;
    ((Object2_3b472c*)value_1)->field0 = value0;
    ((Object2_3b472c*)value_1)->field4 = value_2;
    ((int (*)(int, int))(((Object3_3b472c*)(((Object1_3b472c*)value_0)->field0))->field44))(value_0, value_1);
}

// --- 0x3C4378 ---
struct Object0_3c4378 {
    int field0; // +0x0
};
extern "C" int FUN_003c4378() {
    int value_0 = ((Object0_3c4378*)DAT_006fd7e8)->field0;
    int value_1 = FUN_00502974(value_0);
    if (value_1 != 0) {
        FUN_004f820c(0x3B37642F, 0);
        FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
    }
    return value_1;
}

// --- 0x3C64A8 ---
struct Object0_3c64a8 {
    unsigned char pad0[0x39C];
    int field39C; // +0x39C
};
struct Object1_3c64a8 {
    int field0; // +0x0
};
struct Object2_3c64a8 {
    unsigned char pad0[0x36C];
    int field36C; // +0x36C
};
extern "C" void FUN_003c64a8(Object0_3c64a8* object, int arg1) {
    int variable_0;
    object->field39C = 0;
    variable_0 = 0;
    do {
        int value_0 = ((Object1_3c64a8*)(arg1 + (variable_0 << 2)))->field0;
        if (value_0 == (-1)) {
            break;
        }
        ((Object2_3c64a8*)((int)object + (object->field39C << 2)))->field36C = value_0;
        object->field39C = object->field39C + 0x1;
        variable_0 = variable_0 + 0x1;
    } while ((unsigned int)variable_0 < (unsigned int)5);
}

// --- 0x46E714 ---
struct Object0_46e714 {
    unsigned char pad0[0x4988];
    int field4988; // +0x4988
};
struct Object1_46e714 {
    int field0; // +0x0
};
struct Object2_46e714 {
    int field0; // +0x0
};
extern "C" int FUN_0046e714(Object0_46e714* object, int arg1) {
    int variable_0;
    int variable_1;
    int variable_2;
    variable_0 = (int)object;
    variable_1 = 0;
    do {
        int value_0 = object->field4988;
        int value_1 = variable_1 + (variable_1 << 2);
        int value_2 = 0x253C + (value_1 << 3);
        int value_3 = ((Object1_46e714*)(value_0 + value_2))->field0;
        if (value_3 == arg1) {
            ((Object2_46e714*)(value_0 + value_2))->field0 = -1;
            int value_4 = (0x2544 + (value_1 << 3)) + object->field4988;
            variable_2 = __aeabi_memclr(value_4, 0x20, value_0, value_3);
        }
        else {
            variable_2 = value_1;
        }
        variable_0 = variable_2;
        variable_1 = variable_1 + 0x1;
    } while ((unsigned int)variable_1 < (unsigned int)0x40);
    return variable_0;
}

// --- 0x490A24 ---
struct Object0_490a24 {
    unsigned char pad0[0x4];
    int field4; // +0x4
    unsigned char pad8[0x4C];
    int field54; // +0x54
};
struct Object1_490a24 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object2_490a24 {
    int field0; // +0x0
};
struct Object3_490a24 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object4_490a24 {
    int field0; // +0x0
};
struct Object5_490a24 {
    unsigned char pad0[0x38];
    int field38; // +0x38
    unsigned char pad3C[0x28];
    int field64; // +0x64
};
struct Object6_490a24 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object7_490a24 {
    int field0; // +0x0
};
struct Object8_490a24 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object9_490a24 {
    int field0; // +0x0
};
extern "C" int FUN_00490a24(int arg0) {
    int variable_0;
    int variable_1;
    int variable_2;
    int variable_3;
    int variable_4;
    int variable_5;
    variable_0 = arg0;
    variable_1 = 0;
    do {
        int value_0 = arg0 + (variable_1 << 2);
        int value_1 = ((Object0_490a24*)value_0)->field4;
        if (value_1 != 0) {
            ((int (*)(int, int))(((Object1_490a24*)(((Object2_490a24*)value_1)->field0))->field8))(value_1, 0);
            int value_2 = ((Object0_490a24*)value_0)->field4;
            if (value_2 != 0) {
                ((int (*)(int))(((Object3_490a24*)(((Object4_490a24*)value_2)->field0))->field4))(value_2);
            }
            ((Object0_490a24*)value_0)->field4 = 0;
        }
        int value_3 = ((Object0_490a24*)value_0)->field54;
        if (value_3 != 0) {
            FUN_0055f4f4(value_3);
            int value_4 = ((Object0_490a24*)value_0)->field54;
            int value_5 = _ZdlPv(value_4);
            ((Object0_490a24*)value_0)->field54 = 0;
            variable_2 = value_5;
        }
        else {
            variable_2 = value_3;
        }
        variable_0 = variable_2;
        variable_1 = variable_1 + 0x1;
    } while (variable_1 < 4);
    variable_3 = variable_0;
    variable_4 = 0;
    do {
        int value_6 = arg0 + (variable_4 << 2);
        int value_7 = ((Object5_490a24*)value_6)->field38;
        if (value_7 != 0) {
            ((int (*)(int, int))(((Object6_490a24*)(((Object7_490a24*)value_7)->field0))->field8))(value_7, 0);
            int value_8 = ((Object5_490a24*)value_6)->field38;
            if (value_8 != 0) {
                ((int (*)(int))(((Object8_490a24*)(((Object9_490a24*)value_8)->field0))->field4))(value_8);
            }
            ((Object5_490a24*)value_6)->field38 = 0;
        }
        int value_9 = ((Object5_490a24*)value_6)->field64;
        if (value_9 != 0) {
            FUN_0055f4f4(value_9);
            int value_10 = ((Object5_490a24*)value_6)->field64;
            int value_11 = _ZdlPv(value_10);
            ((Object5_490a24*)value_6)->field64 = 0;
            variable_5 = value_11;
        }
        else {
            variable_5 = value_9;
        }
        variable_3 = variable_5;
        variable_4 = variable_4 + 0x1;
    } while (variable_4 < 2);
    return variable_3;
}

// --- 0x4DF554 ---
struct Object0_4df554 {
    int field0; // +0x0
};
extern "C" void FUN_004df554(int arg0, int arg1, int arg2, int arg3, int arg4) {
    FUN_004c4424(arg1, arg2, arg3, arg4, 0);
    FUN_00378e64((((Object0_4df554*)DAT_006fdc24)->field0) + 0x88D4, arg1);
}

// --- 0x4E47BC ---
struct Object0_4e47bc {
    unsigned char pad0[0xE0];
    int fieldE0; // +0xE0
};
struct Object1_4e47bc {
    float field0; // +0x0
    float field4; // +0x4
    float field8; // +0x8
};
extern "C" void FUN_004e47bc(Object0_4e47bc* object, float value0) {
    int local_0[3];
    if (object->fieldE0 == 0) {
        return;
    }
    ((Object1_4e47bc*)local_0)->field0 = value0;
    ((Object1_4e47bc*)local_0)->field4 = value0;
    ((Object1_4e47bc*)local_0)->field8 = value0;
    FUN_005013cc(object->fieldE0, (int)local_0);
}

// --- 0x4FD16C ---
struct Object0_4fd16c {
    unsigned char field0; // +0x0
    unsigned char field1; // +0x1
    unsigned char field2; // +0x2
    unsigned char field3; // +0x3
};
struct Object1_4fd16c {
    float field0; // +0x0
    float field4; // +0x4
    float field8; // +0x8
    float fieldC; // +0xC
};
extern "C" void FUN_004fd16c(int arg0, int arg1) {
    int local_0[5];
    FUN_005020f8(arg0);
    if (arg1 != 0x19) {
        FUN_00501f20(arg0);
    }
    ((Object1_4fd16c*)local_0)->field0 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field0))) * (0.00392156886f);
    ((Object1_4fd16c*)local_0)->field4 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field1))) * (0.00392156886f);
    ((Object1_4fd16c*)local_0)->field8 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field2))) * (0.00392156886f);
    float value_0 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field3))) * (0.00392156886f);
    ((Object1_4fd16c*)local_0)->fieldC = value_0;
    FUN_0010c55c(0, (int)local_0, value_0);
    ((Object1_4fd16c*)local_0)->field0 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field0))) * (0.00392156886f);
    ((Object1_4fd16c*)local_0)->field4 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field1))) * (0.00392156886f);
    ((Object1_4fd16c*)local_0)->field8 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field2))) * (0.00392156886f);
    float value_1 = ((float)((unsigned int)(((Object0_4fd16c*)DAT_006fe9a0)->field3))) * (0.00392156886f);
    ((Object1_4fd16c*)local_0)->fieldC = value_1;
    FUN_0010c55c(1, (int)local_0, value_1);
}
