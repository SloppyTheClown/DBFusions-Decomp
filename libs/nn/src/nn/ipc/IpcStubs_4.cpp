// armcc: 4.1
// CTR SDK IPC client stubs (batch c16a, matched 2026-12-17): each fills the
// thread's command buffer, sends it to a service session with svc 0x32 and
// returns the result code (or the service's reply word). Helpers: nn/ipc.h.
#include "nn/ipc.h"
using namespace nn::ipc;

// --- 0x33F194: command 0x22, one argument, one result word
extern "C" bit32 FUN_0033f194(bit32* session, bit32 n, bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00220040;   // IPC header: command 0x22, normal 1, translate 0
    cmd[1] = n;
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

// --- 0x33F42C: command 0x6, one argument, two result words
extern "C" bit32 FUN_0033f42c(bit32* session, bit32 n, bit32* a, bit32* b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00060040;   // IPC header: command 0x6, normal 1, translate 0
    cmd[1] = n;
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *a = cmd[2];
    *b = cmd[3];
    return cmd[1];
}

// --- 0x33F474: command 0x2a, one argument, one result word
extern "C" bit32 FUN_0033f474(bit32* session, bit32 n, bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x002a0040;   // IPC header: command 0x2a, normal 1, translate 0
    cmd[1] = n;
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}
