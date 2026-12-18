// armcc: 5.04
// 0x3375F4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003DBB7C.cpp (ALBW 0x003DBB7C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct StartupState {
    u8 initialized;
    u8 field1;
    u8 field2;
    u8 field3;
    s8 deviceValue;
    u8 field5;
};
struct Device {
    u8 pad0[0xc0];
    s8 fieldC0;
};
struct Subsystem {
    u8 pad[4];
};
extern StartupState DAT_006ff678;
extern Subsystem DAT_00813614;
extern Subsystem DAT_008135c4;
extern Subsystem DAT_00814bc8;
extern "C" u32 FUN_00134fe4();
extern "C" u32 FUN_00338b14(Subsystem* subsystem, u32 value);
extern "C" void FUN_00337d94(Subsystem* subsystem, s8 value);
extern "C" void FUN_00160188(Subsystem* subsystem);
extern "C" u32 FUN_00337b98(Subsystem* subsystem);
extern "C" u32 FUN_003376ac();
extern "C" void FUN_0033812c(u32 value);
extern "C" void FUN_002ac5b8(void* a, void* b, void* c);
extern "C" void FUN_0033882c();
extern "C" void FUN_0033a51c();
extern "C" void FUN_00338990();
extern "C" u32 FUN_003375f4()
{
    if (DAT_006ff678.initialized != 0)
        return 0x0820abf9u;

    u32 status = FUN_00134fe4();
    u32 failed = status >> 31;
    if (failed)
        return status;

    status = FUN_00338b14(&DAT_00813614, 0);
    failed = status >> 31;
    if (failed)
        return status;

    Device* device = reinterpret_cast<Device*>(0x1ff81000);
    DAT_006ff678.deviceValue = device->fieldC0;
    FUN_00337d94(&DAT_008135c4, DAT_006ff678.deviceValue);
    FUN_00160188(&DAT_00814bc8);
    FUN_00337b98(&DAT_008135c4);
    FUN_0033812c(FUN_003376ac());
    FUN_002ac5b8(reinterpret_cast<void*>(FUN_00338990),
                  reinterpret_cast<void*>(FUN_0033a51c),
                  reinterpret_cast<void*>(FUN_0033882c));

    DAT_006ff678.field1 = 0;
    DAT_006ff678.field2 = 0;
    DAT_006ff678.field3 = 0;
    DAT_006ff678.field5 = 1;
    DAT_006ff678.initialized = 1;
    return 0;
}
