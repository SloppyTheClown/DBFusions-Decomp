#ifndef NN_ERR_H
#define NN_ERR_H

#include "nn/Result.h"

namespace nn { namespace err { namespace CTR {

// Records the result and the caller's pc for the fatal-error screen. Name and
// signature from Pokemon Moon's export table; 0x161050 in this game.
void ThrowFatalErrAll(nn::Result result, unsigned int pc);

// Reconstructed helper (real SDK name unknown): the failure test lives in an
// inline function that receives the pc as an argument. Testing in the macro
// itself instead schedules `lsrs` before `mov r1, pc` at call sites
// (FUN_001c2bec) or makes armcc branch around the block (FUN_002a6a60).
inline void ThrowFatalErrAllIfFailure(nn::Result result, unsigned int pc)
{
    if (result.IsFailure()) {
        ThrowFatalErrAll(result, pc);
    }
}

}}}  // namespace nn::err::CTR

// Throw a fatal error when `result` failed, tagged with the address of the
// throw site. Reconstructed from what it compiles to, proven on both shapes
// in this game:
//   constant result inside an `if` -> `ldreq r0,=code / moveq r1,pc / bleq`
//     (FUN_002a6a60)
//   wrapping a call -> `bl Foo / mov r1,pc / lsrs r2,r0,#31 / blne`
//     (FUN_001c2bec)
#define NN_ERR_THROW_FATAL_ALL(result)                                         \
    do {                                                                       \
        ::nn::Result nn_err_result = (result);                                 \
        ::nn::err::CTR::ThrowFatalErrAllIfFailure(nn_err_result, __current_pc()); \
    } while (0)

#endif
