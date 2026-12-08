// armcc: 4.1
// 0x1D1084. Returns 0 when the argument is non-null. Otherwise it reports the
// error code string "E2009012903" with result -2 through 0x1D0DEC and returns
// -2 (`mvn r0, #1`). What -2 means is unknown.
extern "C" void FUN_001d0dec(int unknown, const char* errorCode, int result);

extern "C" int FUN_001d1084(void* object)
{
    if (object != 0) {
        return 0;
    }
    FUN_001d0dec(0, "E2009012903", -2);
    return -2;
}
