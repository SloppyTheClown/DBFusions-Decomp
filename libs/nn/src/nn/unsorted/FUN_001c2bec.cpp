// armcc: 4.1
#include "nn/err.h"

// FUN_001e3210 is an IPC request (svc 0x32 SendSyncRequest) that writes a
// 64-bit value through its second argument.
extern "C" nn::Result FUN_001e3210(void *session, long long *out);

// Asks for a 64-bit value and treats a failed request as fatal.
extern "C" long long FUN_001c2bec(void *session)
{
    long long value;
    NN_ERR_THROW_FATAL_ALL(FUN_001e3210(session, &value));
    return value;
}
