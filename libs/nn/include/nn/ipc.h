#ifndef NN_IPC_H
#define NN_IPC_H

// Helpers shared by the CTR SDK's IPC client stubs (service wrappers that
// fill the thread's command buffer and call svcSendSyncRequest). Files that
// use them are built with armcc 4.1 (`// armcc: 4.1`), like the rest of the
// SDK code.
//
// Retail shape of every stub (e.g. 0x135540):
//   mrc p15, 0, rN, c13, c0, 3     ; thread-local storage base
//   str <header>, [rN, #0x80]!     ; command buffer = TLS + 0x80
//   ... svc 0x32 ...
//   and r1, r0, #0x80000000 ; cmp r1, #0 ; ldrge r0, [rN, #4]

namespace nn {
namespace ipc {

typedef unsigned int bit32;

// svc 0x32 = SendSyncRequest(Handle session) (3dbrew "SVC"): sends the
// command buffer to the service and returns the kernel's result code.
__svc(0x32) bit32 SendSyncRequest(bit32 session);

// The command buffer sits at offset 0x80 of the thread-local storage block
// (3dbrew "IPC"). The TLS base is CP15 c13/c0/3 (the user read-only thread
// ID register), read through armcc's named coprocessor register variable.
// R18 listed helper: this is the only inline-asm token in the SDK IPC stubs.
// Every stub begins with this `mrc`, and C has no other way to say it, so
// the original SDK had the same helper. Functions that use it are C and
// are counted.
inline bit32* GetCommandBuffer()
{
    register bit32 tls __asm("cp15:0:c13:c0:3");
    return reinterpret_cast<bit32*>(tls + 0x80);
}

// The thread's static buffer descriptors sit at TLS + 0x180 (3dbrew "IPC":
// command buffer 0x80 + 0x100). Same listed R18 helper as above.
inline bit32* GetStaticBuffers()
{
    register bit32 tls __asm("cp15:0:c13:c0:3");
    return reinterpret_cast<bit32*>(tls + 0x180);
}

// A result code fails when its top bit is set (nn::Result levels below 0).
// The retail stubs test the masked word with a signed compare
// (`and r1, r0, #0x80000000; cmp r1, #0; ldrge`). Spelled as IsSuccess =
// !IsFailure: writing IsSuccess as its own `>= 0` test gives `cmp r1,
// #0x80000000; ldrne` once it is inlined.
inline bool IsFailure(bit32 result) { return static_cast<int>(result & 0x80000000) < 0; }
inline bool IsSuccess(bit32 result) { return !IsFailure(result); }

}  // namespace ipc
}  // namespace nn

#endif
