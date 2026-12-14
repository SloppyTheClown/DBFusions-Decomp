// armcc: 4.1
// CTR SDK IPC client stubs (batch c15i list 1, matched 2026-12-12): each fills
// the thread's command buffer, sends it to a service session with svc 0x32 and
// returns the result code (or the service's reply word). Helpers: nn/ipc.h.
#include <string.h>
#include "nn/ipc.h"
using namespace nn::ipc;
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned long long u64;
// service session handles (role: session)
extern "C" bit32 DAT_006ffaa4;
extern "C" bit32 DAT_006ffaac;
extern "C" bit32 DAT_006ffba8;
extern "C" bit32 DAT_006ff610;
extern "C" bit32 DAT_006ffbac;
extern "C" bit32 DAT_006ff50c;
extern "C" bit32 DAT_00711190;
extern "C" bit32 DAT_00711194;
extern "C" bit32 DAT_007111a8;
extern "C" bit32 DAT_007111f8;
// --- 0x11da54: set a bool flag
extern "C" bit32 FUN_0011da54(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00550040;   // IPC header: command 0x55, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x16bec0: set a bool flag
extern "C" bit32 FUN_0016bec0(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003b0040;   // IPC header: command 0x3B, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x16bf2c: set a bool flag
extern "C" bit32 FUN_0016bf2c(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00220040;   // IPC header: command 0x22, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x17fd4c: set a bool flag
extern "C" bit32 FUN_0017fd4c(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003d0040;   // IPC header: command 0x3D, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x17fdc4: set a bool flag
extern "C" bit32 FUN_0017fdc4(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00130040;   // IPC header: command 0x13, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33e848: set a bool flag
extern "C" bit32 FUN_0033e848(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00050040;   // IPC header: command 0x05, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33ea8c: set a bool flag
extern "C" bit32 FUN_0033ea8c(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00010040;   // IPC header: command 0x01, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33eac8: set a bool flag
extern "C" bit32 FUN_0033eac8(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00030040;   // IPC header: command 0x03, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33eb64: set a bool flag
extern "C" bit32 FUN_0033eb64(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00070040;   // IPC header: command 0x07, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33ec60: set a bool flag
extern "C" bit32 FUN_0033ec60(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00200040;   // IPC header: command 0x20, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33ec9c: set a bool flag
extern "C" bit32 FUN_0033ec9c(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000d0040;   // IPC header: command 0x0D, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34d01c: set a bool flag
extern "C" bit32 FUN_0034d01c(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00040040;   // IPC header: command 0x04, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34d13c: set a bool flag
extern "C" bit32 FUN_0034d13c(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00020040;   // IPC header: command 0x02, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34d228: set a bool flag
extern "C" bit32 FUN_0034d228(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00010040;   // IPC header: command 0x01, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34d39c: set a bool flag
extern "C" bit32 FUN_0034d39c(bool enable) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00380040;   // IPC header: command 0x38, one normal word
    memcpy(&cmd[1], &enable, sizeof(enable));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x11058c: get a byte
extern "C" bit32 FUN_0011058c(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00020000;   // IPC header: command 0x02, no request words
    bit32 result = SendSyncRequest(DAT_006ff610);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x1532a8: get a byte
extern "C" bit32 FUN_001532a8(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00010000;   // IPC header: command 0x01, no request words
    bit32 result = SendSyncRequest(DAT_007111a8);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x17fd10: get a byte
extern "C" bit32 FUN_0017fd10(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003c0000;   // IPC header: command 0x3C, no request words
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x17fd88: get a byte
extern "C" bit32 FUN_0017fd88(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003b0000;   // IPC header: command 0x3B, no request words
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x198d44: get a byte
extern "C" bit32 FUN_00198d44(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00280000;   // IPC header: command 0x28, no request words
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x34d694: get a byte
extern "C" bit32 FUN_0034d694(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00360000;   // IPC header: command 0x36, no request words
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x17842c: get a byte
extern "C" bit32 FUN_0017842c(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x100a0000;   // IPC header: command 0x100A, no request words
    bit32 result = SendSyncRequest(DAT_007111f8);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x199138: get a byte
extern "C" bit32 FUN_00199138(u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x01030000;   // IPC header: command 0x103, no request words
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x111054: send a u64
extern "C" bit32 FUN_00111054(u64 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x004f0080;   // IPC header: command 0x4F, two normal words
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x147d08: get a byte via passed session
extern "C" bit32 FUN_00147d08(bit32* session, u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08170000;   // IPC header: no request words
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x1abf14: get a byte via passed session
extern "C" bit32 FUN_001abf14(bit32* session, u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08180000;   // IPC header: no request words
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x34d4f4: u8 in, word out
extern "C" bit32 FUN_0034d4f4(bit32* out, u8 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00050040;   // IPC header: command 0x05, one normal word
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = cmd[3];
    return cmd[1];
}

// --- 0x11d9d8: send a u64
extern "C" bit32 FUN_0011d9d8(u64 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00420080;   // IPC header: command 0x42, two normal words
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34d648: u8 in, word out
extern "C" bit32 FUN_0034d648(bit32* out, u8 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00060040;   // IPC header: command 0x06, one normal word
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = cmd[3];
    return cmd[1];
}

// --- 0x108f3c: u64 in, two words out
extern "C" bit32 FUN_00108f3c(u64 arg, bit32* out1, bit32* out2) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00020080;   // IPC header: command 0x02, two normal words
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsFailure(result)) return result;
    *out1 = cmd[3];
    *out2 = cmd[4];
    return cmd[1];
}

// --- 0x135d74: word and byte in
extern "C" bit32 FUN_00135d74(bit32 arg, u8 flag) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003e0080;   // IPC header: command 0x3E, two normal words
    cmd[1] = arg;
    memcpy(&cmd[2], &flag, sizeof(flag));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x1e3214: word in, u64 out
extern "C" bit32 FUN_001e3214(bit32 arg, u64* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00030040;   // IPC header: command 0x03, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ff610);
    if (IsFailure(result)) return result;
    memcpy(out, &cmd[2], sizeof(*out));
    return cmd[1];
}

// --- 0x2a700c: u64 out via passed session
extern "C" bit32 FUN_002a700c(bit32* session, u64* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08040000;   // IPC header: no request words
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    memcpy(out, &cmd[2], sizeof(*out));
    return cmd[1];
}

// --- 0x33df8c: four-field request, word out
extern "C" bit32 FUN_0033df8c(bit32* session, bit32* out, bit32 a, bit32 b, u8 c, u16 d) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00120100;   // IPC header: command 0x12, four normal words
    cmd[1] = a;
    cmd[2] = b;
    memcpy(&cmd[3], &c, sizeof(c));
    memcpy(&cmd[4], &d, sizeof(d));
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[3];
    return cmd[1];
}

// --- 0x34d058: two u16 in, word out
extern "C" bit32 FUN_0034d058(bit32* out, u16 a, u16 b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000d0080;   // IPC header: command 0x0D, two normal words
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

// --- 0x16afe8: byte flag plus handle
extern "C" bit32 FUN_0016afe8(bit32* session, bit32 handle, u8 flag) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00160042;   // IPC header: command 0x16, one normal word, one handle
    memcpy(&cmd[1], &flag, sizeof(flag));
    cmd[2] = 0;            // copy-handle descriptor
    cmd[3] = handle;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33de90: 3-byte struct and byte in
extern "C" bit32 FUN_0033de90(bit32* session, const u8* p, u8 c) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00210080;   // IPC header: command 0x21, two normal words
    memcpy(&cmd[1], p, 3);
    memcpy(&cmd[2], &c, sizeof(c));
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

