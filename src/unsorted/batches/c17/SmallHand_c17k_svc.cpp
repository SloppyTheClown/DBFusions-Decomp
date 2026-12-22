// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
// Supervisor calls, numbers from 3dbrew "SVC".
__svc(0x3a) int SvcGetResourceLimitCurrentValues(long long* values, u32 limit, const u32* names, int count);
__svc(0x23) int SvcCloseHandle(u32 handle);
extern "C" int FUN_00104a0c(u32* out, u32 process); // svcGetResourceLimit wrapper
extern u32 DAT_005e6d1c[3]; // [0] process handle, [2] name of the value to read

struct Handle1042ac {
    u32 value;
    Handle1042ac() : value(0) {
    }
};

// --- 0x1042AC: reads one current resource-limit value of the process
extern "C" int FUN_001042ac() {
    long long value;
    Handle1042ac limit;
    u32 name = DAT_005e6d1c[2];
    FUN_00104a0c(&limit.value, DAT_005e6d1c[0]);
    SvcGetResourceLimitCurrentValues(&value, limit.value, &name, 1);
    SvcCloseHandle(limit.value);
    return (int)value;
}
