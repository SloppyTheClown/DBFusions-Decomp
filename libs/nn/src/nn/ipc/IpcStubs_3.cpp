// armcc: 4.1
// CTR SDK IPC client stubs (batch c15i list 3, matched 2026-12-12): each fills
// the thread's command buffer, sends it to a service session with svc 0x32 and
// returns the result code (or the service's reply word). Helpers: nn/ipc.h.
#include <string.h>
#include "nn/ipc.h"
using namespace nn::ipc;
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned long long u64;
extern "C" bit32 DAT_006ffaa4;   // service session handle
extern "C" bit32 DAT_006ffaac;   // service session handle
extern "C" bit32 DAT_006ff690;   // service session handle
extern "C" bit32 DAT_006ffbac;   // service session handle
extern "C" bit32 DAT_006ffb80;   // service session handle
extern "C" bit32 DAT_006ffba8;   // service session handle
extern "C" bit32 DAT_006ff50c;   // service session handle
extern "C" bit32 DAT_00711190;   // service session handle
extern "C" bit32 DAT_00711194;   // service session handle

// --- 0x135540: command 0x14
extern "C" bit32 FUN_00135540(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x140000;   // IPC header: command 0x14, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x149848: command 0x12
extern "C" bit32 FUN_00149848(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x120000;   // IPC header: command 0x12, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x16C1C0: command 0x19
extern "C" bit32 FUN_0016c1c0(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x190000;   // IPC header: command 0x19, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x198E30: command 0x17
extern "C" bit32 FUN_00198e30(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x170000;   // IPC header: command 0x17, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x198E80: command 0xC
extern "C" bit32 FUN_00198e80(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0xc0000;   // IPC header: command 0xC, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33DBF0: command 0x8
extern "C" bit32 FUN_0033dbf0(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x80000;   // IPC header: command 0x8, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33DCF4: command 0xA
extern "C" bit32 FUN_0033dcf4(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0xa0000;   // IPC header: command 0xA, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33E094: command 0x3
extern "C" bit32 FUN_0033e094(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x30000;   // IPC header: command 0x3, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34D0AC: command 0x23
extern "C" bit32 FUN_0034d0ac(bool a, bool b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00230080;   // IPC header: command 0x23, normal 2, translate 0
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34D0F4: command 0xE
extern "C" bit32 FUN_0034d0f4(bool a, bool b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000e0080;   // IPC header: command 0xE, normal 2, translate 0
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34D1E0: command 0x18
extern "C" bit32 FUN_0034d1e0(bool a, bool b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00180080;   // IPC header: command 0x18, normal 2, translate 0
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34D294: command 0x28
extern "C" bit32 FUN_0034d294(bool a, bool b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00280080;   // IPC header: command 0x28, normal 2, translate 0
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34D2DC: command 0x19
extern "C" bit32 FUN_0034d2dc(bool a, bool b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00190080;   // IPC header: command 0x19, normal 2, translate 0
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34D324: command 0x16
extern "C" bit32 FUN_0034d324(bool a, bool b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00160080;   // IPC header: command 0x16, normal 2, translate 0
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34D540: command 0x29
extern "C" bit32 FUN_0034d540(bool a, bool b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00290080;   // IPC header: command 0x29, normal 2, translate 0
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x108AE4: command 0x2, one output
extern "C" bit32 FUN_00108ae4(bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00020000;   // IPC header: command 0x2, normal 0, translate 0
    bit32 result = SendSyncRequest(DAT_006ff690);
    if (IsFailure(result)) return result;
    *out = cmd[3];
    return cmd[1];
}

// --- 0x11064C: command 0xB, one output
extern "C" bit32 FUN_0011064c(bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000b0000;   // IPC header: command 0xB, normal 0, translate 0
    bit32 result = SendSyncRequest(DAT_006ff690);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

// --- 0x17C380: command 0x1D, one output
extern "C" bit32 FUN_0017c380(bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x001d0000;   // IPC header: command 0x1D, normal 0, translate 0
    bit32 result = SendSyncRequest(DAT_006ffbac);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

// --- 0x198CAC: command 0xC, one output
extern "C" bit32 FUN_00198cac(bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000c0000;   // IPC header: command 0xC, normal 0, translate 0
    bit32 result = SendSyncRequest(DAT_006ffb80);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

// --- 0x33EBDC: command 0xF, one output
extern "C" bit32 FUN_0033ebdc(bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000f0000;   // IPC header: command 0xF, normal 0, translate 0
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsFailure(result)) return result;
    *out = cmd[3];
    return cmd[1];
}

// --- 0x12D6B4: command 0x862
extern "C" bit32 FUN_0012d6b4(bit32* session, bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08620040;   // IPC header: command 0x862, normal 1, translate 0
    cmd[1] = arg;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x2A6EC0: command 0x80A
extern "C" bit32 FUN_002a6ec0(bit32* session, bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x080a0040;   // IPC header: command 0x80A, normal 1, translate 0
    cmd[1] = arg;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33F2E0: command 0xE
extern "C" bit32 FUN_0033f2e0(bit32* session, bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000e0040;   // IPC header: command 0xE, normal 1, translate 0
    cmd[1] = arg;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33F398: command 0x3
extern "C" bit32 FUN_0033f398(bit32* session, bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00030040;   // IPC header: command 0x3, normal 1, translate 0
    cmd[1] = arg;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33E9F4: command 0x1C
extern "C" bit32 FUN_0033e9f4(u16 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x001c0040;   // IPC header: command 0x1C, normal 1, translate 0
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33EBA0: command 0x1A
extern "C" bit32 FUN_0033eba0(u16 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x001a0040;   // IPC header: command 0x1A, normal 1, translate 0
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x33ECD8: command 0x22
extern "C" bit32 FUN_0033ecd8(u16 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00220040;   // IPC header: command 0x22, normal 1, translate 0
    memcpy(&cmd[1], &arg, sizeof(arg));
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x11DA10: command 0xB, one output
extern "C" bit32 FUN_0011da10(bit32 arg, u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000b0040;   // IPC header: command 0xB, normal 1, translate 0
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x16BCC4: command 0x9, one output
extern "C" bit32 FUN_0016bcc4(bit32 arg, u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00090040;   // IPC header: command 0x9, normal 1, translate 0
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}

// --- 0x178C40: command 0x863, one output
extern "C" bit32 FUN_00178c40(bit32* session, bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08630000;   // IPC header: command 0x863, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

// --- 0x2A6EF0: command 0x80C, one output
extern "C" bit32 FUN_002a6ef0(bit32* session, bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x080c0000;   // IPC header: command 0x80C, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[3];
    return cmd[1];
}

// --- 0x2A6F80: command 0x808
extern "C" bit32 FUN_002a6f80(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08080000;   // IPC header: command 0x808, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x2A70C8: command 0x802
extern "C" bit32 FUN_002a70c8(bit32* session) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08020000;   // IPC header: command 0x802, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}

// --- 0x34E0AC: command 0x6, one output
extern "C" bit32 FUN_0034e0ac(bit32* session, bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00060000;   // IPC header: command 0x6, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

// --- 0x35077C: command 0x16, one output
extern "C" bit32 FUN_0035077c(bit32* session, bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00160000;   // IPC header: command 0x16, normal 0, translate 0
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}

extern "C" bit32 FUN_00135c8c(bool a, bit32 b, bool c, bit32 d, u8* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000f0100;   // IPC header: command 0xF, normal 4 words
    memcpy(&cmd[1], &a, sizeof(a));
    cmd[2] = b;
    memcpy(&cmd[3], &c, sizeof(c));
    cmd[4] = d;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}
// --- 0x14604C: command 0x3E, one word + process id descriptor, one byte output.
extern "C" bit32 FUN_0017f9c0(bool a, u64 value, bool d) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00310100;   // IPC header: command 0x31, normal 4 words
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &value, sizeof(value));
    memcpy(&cmd[4], &d, sizeof(d));
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x198C60: command 0xB, three words + write-mapped buffer.
extern "C" bit32 FUN_002ac90c(bit32* session, bit32 arg, bit32* out) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000c0040;   // IPC header: command 0xC, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(*session);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}
// --- 0x33E04C: command 0x13, one word argument, four word output.
extern "C" bit32 FUN_0033f588(bit32* session, bit32 a, bool b, bit32 c) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003800c0;   // IPC header: command 0x38, normal 3
    cmd[1] = a;
    memcpy(&cmd[2], &b, sizeof(b));
    cmd[3] = c;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D3D8: command 0xB, bool + word + two halfwords.
extern "C" bit32 FUN_0034d3d8(bool a, bit32 b, u16 c, u16 d) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000b0100;   // IPC header: command 0xB, normal 4
    memcpy(&cmd[1], &a, sizeof(a));
    cmd[2] = b;
    memcpy(&cmd[3], &c, sizeof(c));
    memcpy(&cmd[4], &d, sizeof(d));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D71C: command 0x1F, three bools.
extern "C" bit32 FUN_0034d71c(bool a, bool b, bool c) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x001f00c0;   // IPC header: command 0x1F, normal 3
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    memcpy(&cmd[3], &c, sizeof(c));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x350554: command 0xB, one word + process id, one word output.
