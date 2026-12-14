// armcc: 4.1
// CTR SDK IPC client stubs (batch c15i list 2, matched 2026-12-12): each fills
// the thread's command buffer, sends it to a service session with svc 0x32 and
// returns the result code (or the service's reply word). Helpers: nn/ipc.h.
#include <string.h>
#include "nn/ipc.h"
using namespace nn::ipc;
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned long long u64;
extern "C" bit32 DAT_006ff50c;   // service session handle
extern "C" bit32 DAT_006ff690;   // service session handle
extern "C" bit32 DAT_006ffaa4;   // service session handle
extern "C" bit32 DAT_006ffaac;   // service session handle
extern "C" bit32 DAT_006ffb50;   // service session handle
extern "C" bit32 DAT_006ffba8;   // service session handle
extern "C" bit32 DAT_006ffbac;   // service session handle
extern "C" bit32 DAT_007111a8;   // service session handle
extern "C" bit32 DAT_007111b8;   // service session handle
extern "C" bit32 DAT_007111f8;   // service session handle
// --- 0x11C7E0: command 0x21 with no arguments.
extern "C" bit32 FUN_0011c7e0() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00210000;   // IPC header: command 0x21, no parameters
    bit32 result = SendSyncRequest(DAT_006ffbac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x16BEFC: command 0x2B with no arguments.
extern "C" bit32 FUN_0016befc() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x002B0000;   // IPC header: command 0x2B, no parameters
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x17EA20: command 0x2C with no arguments.
extern "C" bit32 FUN_0017ea20() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x002C0000;   // IPC header: command 0x2C, no parameters
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x198D14: command 0x27 with no arguments.
extern "C" bit32 FUN_00198d14() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00270000;   // IPC header: command 0x27, no parameters
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33EB04: command 0x26 with no arguments.
extern "C" bit32 FUN_0033eb04() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00260000;   // IPC header: command 0x26, no parameters
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33EB34: command 0x2B with no arguments.
extern "C" bit32 FUN_0033eb34() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x002B0000;   // IPC header: command 0x2B, no parameters
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D264: command 0x3A with no arguments.
extern "C" bit32 FUN_0034d264() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003A0000;   // IPC header: command 0x3A, no parameters
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D36C: command 0x39 with no arguments.
extern "C" bit32 FUN_0034d36c() {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00390000;   // IPC header: command 0x39, no parameters
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x1105D8: command 0x14 with one word argument.
extern "C" bit32 FUN_001105d8(bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00140040;   // IPC header: command 0x14, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffb50);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x135DB8: command 0x3F with one word argument.
extern "C" bit32 FUN_00135db8(bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x003F0040;   // IPC header: command 0x3F, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x150F50: command 0x9 with one word argument.
extern "C" bit32 FUN_00150f50(bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00090040;   // IPC header: command 0x9, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ff690);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x1524B8: command 0x3 with one word argument.
extern "C" bit32 FUN_001524b8(bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00030040;   // IPC header: command 0x3, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x16BF68: command 0x19 with one word argument.
extern "C" bit32 FUN_0016bf68(bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00190040;   // IPC header: command 0x19, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x16BFA0: command 0x18 with one word argument.
extern "C" bit32 FUN_0016bfa0(bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00180040;   // IPC header: command 0x18, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x17F81C: command 0x43 with one word argument.
extern "C" bit32 FUN_0017f81c(bit32 arg) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00430040;   // IPC header: command 0x43, one normal word
    cmd[1] = arg;
    bit32 result = SendSyncRequest(DAT_006ffaa4);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33E884: command 0x11: three words (a, b, c), two halfwords, a zero word.
extern "C" bit32 FUN_0033e884(bit32 a, bit32 b, bit32 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00110102;   // IPC header: command 0x11, 6 normal words
    cmd[1] = b;
    cmd[2] = c;
    memcpy(&cmd[3], &d, sizeof(d));
    memcpy(&cmd[4], &e, sizeof(e));
    cmd[5] = 0;
    cmd[6] = a;
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33E8E0: command 0x12: three words (a, b, c), two halfwords, a zero word.
extern "C" bit32 FUN_0033e8e0(bit32 a, bit32 b, bit32 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00120102;   // IPC header: command 0x12, 6 normal words
    cmd[1] = b;
    cmd[2] = c;
    memcpy(&cmd[3], &d, sizeof(d));
    memcpy(&cmd[4], &e, sizeof(e));
    cmd[5] = 0;
    cmd[6] = a;
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33E93C: command 0x10: three words (a, b, c), two halfwords, a zero word.
extern "C" bit32 FUN_0033e93c(bit32 a, bit32 b, bit32 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00100102;   // IPC header: command 0x10, 6 normal words
    cmd[1] = b;
    cmd[2] = c;
    memcpy(&cmd[3], &d, sizeof(d));
    memcpy(&cmd[4], &e, sizeof(e));
    cmd[5] = 0;
    cmd[6] = a;
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33E998: command 0x18: three words (a, b, c), two halfwords, a zero word.
extern "C" bit32 FUN_0033e998(bit32 a, bit32 b, bit32 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00180102;   // IPC header: command 0x18, 6 normal words
    cmd[1] = b;
    cmd[2] = c;
    memcpy(&cmd[3], &d, sizeof(d));
    memcpy(&cmd[4], &e, sizeof(e));
    cmd[5] = 0;
    cmd[6] = a;
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33EA30: command 0x13: three words (a, b, c), two halfwords, a zero word.
extern "C" bit32 FUN_0033ea30(bit32 a, bit32 b, bit32 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00130102;   // IPC header: command 0x13, 6 normal words
    cmd[1] = b;
    cmd[2] = c;
    memcpy(&cmd[3], &d, sizeof(d));
    memcpy(&cmd[4], &e, sizeof(e));
    cmd[5] = 0;
    cmd[6] = a;
    bit32 result = SendSyncRequest(DAT_006ffba8);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D494: command 0x26: a byte and four halfwords.
extern "C" bit32 FUN_0034d494(u8 a, u16 b, u16 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00260140;   // IPC header: command 0x26, 5 normal words
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    memcpy(&cmd[3], &c, sizeof(c));
    memcpy(&cmd[4], &d, sizeof(d));
    memcpy(&cmd[5], &e, sizeof(e));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D588: command 0x12: a byte and four halfwords.
extern "C" bit32 FUN_0034d588(u8 a, u16 b, u16 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00120140;   // IPC header: command 0x12, 5 normal words
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    memcpy(&cmd[3], &c, sizeof(c));
    memcpy(&cmd[4], &d, sizeof(d));
    memcpy(&cmd[5], &e, sizeof(e));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D5E8: command 0x27: a byte and four halfwords.
extern "C" bit32 FUN_0034d5e8(u8 a, u16 b, u16 c, u16 d, u16 e) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00270140;   // IPC header: command 0x27, 5 normal words
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    memcpy(&cmd[3], &c, sizeof(c));
    memcpy(&cmd[4], &d, sizeof(d));
    memcpy(&cmd[5], &e, sizeof(e));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33F3C8: command 0x25 with two words, session passed by pointer.
extern "C" bit32 FUN_0033f3c8(bit32* session, bit32 a, bit32 b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00250080;   // IPC header: command 0x25, two normal words (+ 0x80 flag bits)
    cmd[1] = a;
    cmd[2] = b;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33F4B0: command 0x28 with two words, session passed by pointer.
extern "C" bit32 FUN_0033f4b0(bit32* session, bit32 a, bit32 b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00280080;   // IPC header: command 0x28, two normal words (+ 0x80 flag bits)
    cmd[1] = a;
    cmd[2] = b;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x178CD8: command 0x80E with one 64-bit value, session passed by pointer.
extern "C" bit32 FUN_00178cd8(bit32* session, u64 value) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x080E0080;   // IPC header: command 0x80E, two normal words (+ flag bits)
    memcpy(&cmd[1], &value, sizeof(value));
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x2A7044: command 0x805 with one 64-bit value, session passed by pointer.
extern "C" bit32 FUN_002a7044(bit32* session, u64 value) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x08050080;   // IPC header: command 0x805, two normal words (+ flag bits)
    memcpy(&cmd[1], &value, sizeof(value));
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x15337C: command 0x27 with one word argument, returns a word.
extern "C" bit32 FUN_0015337c(bit32* out, bit32 value) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00270040;   // IPC header: command 0x27, one normal word
    cmd[1] = value;
    bit32 result = SendSyncRequest(DAT_007111a8);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}
// --- 0x16B068: command 0xB with one byte argument, session passed by pointer.
extern "C" bit32 FUN_0016b068(bit32* session, u8 value) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x000B0040;   // IPC header: command 0xB, one normal word
    memcpy(&cmd[1], &value, sizeof(value));
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x178374: command 0x1009 with a byte and two words, returns a byte.
extern "C" bit32 FUN_00178374(u8* out, u8 flag, bit32 a, bit32 b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x100900C0;   // IPC header: command 0x1009, 3 normal words
    memcpy(&cmd[1], &flag, sizeof(flag));
    cmd[2] = a;
    cmd[3] = b;
    bit32 result = SendSyncRequest(DAT_007111f8);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}
// --- 0x2A5340: command 0x1001 with a byte and two words, returns a word.
extern "C" bit32 FUN_002a5340(bit32* out, u8 flag, bit32 a, bit32 b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x100100C0;   // IPC header: command 0x1001, 3 normal words
    memcpy(&cmd[1], &flag, sizeof(flag));
    cmd[2] = a;
    cmd[3] = b;
    bit32 result = SendSyncRequest(DAT_007111f8);
    if (IsFailure(result)) return result;
    *out = cmd[2];
    return cmd[1];
}
// --- 0x33DB64: command 5 with one halfword argument, session passed by pointer.
extern "C" bit32 FUN_0033db64(bit32* session, u16 value) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00050040;   // IPC header: command 5, one normal word
    memcpy(&cmd[1], &value, sizeof(value));
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x33DED8: command 7 with a halfword and a byte, session passed by pointer.
extern "C" bit32 FUN_0033ded8(bit32* session, u16 a, u8 b) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00070080;   // IPC header: command 7, two normal words
    memcpy(&cmd[1], &a, sizeof(a));
    memcpy(&cmd[2], &b, sizeof(b));
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
// --- 0x34D178: command 7 with a word, a byte, a word, a halfword and two more words, returns a word.
extern "C" bit32 FUN_0034d178(bit32* out, bit32 x, bit32 a, u8 flag, bit32 c, u16 e) {
    bit32* cmd = GetCommandBuffer();
    u64 zero_and_x = static_cast<u64>(x) << 32;
    cmd[0] = 0x00070102;   // IPC header: command 7, 6 normal words
    cmd[1] = a;
    memcpy(&cmd[2], &flag, sizeof(flag));
    cmd[3] = c;
    memcpy(&cmd[4], &e, sizeof(e));
    memcpy(&cmd[5], &zero_and_x, sizeof(zero_and_x));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = cmd[3];
    return cmd[1];
}
// --- 0x34D6D0: command 3 with a byte argument, returns a byte.
extern "C" bit32 FUN_0034d6d0(u8* out, u8 flag) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00030040;   // IPC header: command 3, one normal word
    memcpy(&cmd[1], &flag, sizeof(flag));
    bit32 result = SendSyncRequest(DAT_006ffaac);
    if (IsFailure(result)) return result;
    *out = *reinterpret_cast<u8*>(&cmd[2]);
    return cmd[1];
}
// --- 0x2AC8D0: command 0x15 with three words and a zero word, session passed by pointer.
extern "C" bit32 FUN_002ac8d0(bit32* session, bit32 a, bit32 b, bit32 c) {
    bit32* cmd = GetCommandBuffer();
    cmd[0] = 0x00150082;   // IPC header: command 0x15, 2 normal words, 2 translate words
    cmd[1] = b;
    cmd[2] = c;
    cmd[3] = 0;
    cmd[4] = a;
    bit32 result = SendSyncRequest(*session);
    if (IsSuccess(result)) result = cmd[1];
    return result;
}
