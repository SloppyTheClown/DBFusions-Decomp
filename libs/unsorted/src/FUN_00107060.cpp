// armcc: 4.1
// 0x107060: updates a global counter, then waits for a handle to reach status 4.
// No names are known yet. Handle, Manager and GetStatus are placeholders, and the
// roles below are read from this function's assembly only.

struct Handle;

struct Manager {
    int unknown_00[6];
    int count; // +0x18, decremented here
};

extern "C" Manager DAT_006fec6c;
extern "C" void FUN_0015b65c(Handle* handle);
extern "C" void FUN_00143808(Handle* handle, int* status); // writes through status
extern "C" void FUN_0013e9a0(int value);                   // looks like a sleep in ms

// The helper boundary is what makes armcc load r0 before r1 for the status call;
// spelling the call out in the loop swaps those two moves.
inline int GetStatus(Handle* handle) {
    int status;
    FUN_00143808(handle, &status);
    return status;
}

extern "C" void FUN_00107060(Handle* handle) {
    FUN_0015b65c(handle);
    DAT_006fec6c.count--;
    while (GetStatus(handle) != 4) {
        FUN_0013e9a0(10);
        __nop();
        __nop();
    }
}
