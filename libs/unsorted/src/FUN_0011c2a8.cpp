// armcc: 4.1
#include "nn/Result.h"

// 0x11C2A8. If the global at 0x711190 is still 0, returns the failure
// result 0xE0810BF8 without doing anything; otherwise tail-calls
// FUN_0012c7a0 and returns its result (retail: `cmp r0, #0` /
// `ldreq r0, =0xe0810bf8` / `b FUN_0012c7a0`). Looks like a "not set up
// yet" guard in front of a service call; neither the global nor the callee
// is identified.
// 0xE0810BF8: level Usage (28), summary NotFound (4), module 66,
// description 1016 (bit layout in nn/Result.h).
static const unsigned int RESULT_GLOBAL_NOT_SET = 0xE0810BF8;

extern "C" int DAT_00711190;
extern "C" nn::Result FUN_0012c7a0();

extern "C" nn::Result FUN_0011c2a8()
{
    if (DAT_00711190 == 0) {
        return nn::Result(RESULT_GLOBAL_NOT_SET);
    }
    return FUN_0012c7a0();
}
