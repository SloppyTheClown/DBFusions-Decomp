// armcc: 4.1
// 0x1498BC: fills nn::err's fatal-error record and throws, unless the result
// level is Info (1) or Status (-7). Record layout and store order from
// zeldaret/3ds_sdk err.h / err.cpp (ThrowFatalErr); revision 0xF106 is this
// game's SDK (oot3d has 0x8C2F). Name unknown.
#include "nn/Result.h"

struct FatalErrInfo {
    unsigned char errorType;     // FatalErrorType: 0 GENERIC ... 5 LOGGED
    unsigned char revisionHigh;
    unsigned short revisionLow;
    nn::Result fatalResult;
    unsigned int linkRegister;
};

extern "C" FatalErrInfo DAT_0079c0c8;                 // sFatalErrorInfo
extern "C" void FUN_00161080(FatalErrInfo& info);     // anonymous Throw(FatalErrInfo&)

extern "C" void FUN_001498bc(nn::Result result, unsigned int pc)
{
    unsigned int value = result.GetValue();
    int level = value >> 27;
    if (value & 0x80000000) {
        level -= 32;  // sign-extend the 5-bit level field
    }
    if (level == 1 || level == -7) {
        return;
    }
    FatalErrInfo& info = DAT_0079c0c8;
    info.revisionHigh = 0;
    info.revisionLow = 0xF106;
    info.errorType = 0;
    info.fatalResult = result;
    info.linkRegister = pc;
    FUN_00161080(info);
}
