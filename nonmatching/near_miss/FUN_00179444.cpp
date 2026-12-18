// NOT BYTE-MATCHED. Kind: near miss. Origin: this project.
// Retail difference: registers for the three constants.
// Tested: booted and played 2026-11-24, not known whether the game ran this function.
// 0x179444: fills nn::err's fatal-error record as LOGGED (type 5), throws,
// then tail-calls 0x193CF4. Record layout from zeldaret/3ds_sdk err.h;
// revision 0xF106 is this game's SDK. Name unknown.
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
extern "C" void FUN_00193cf4(void);

extern "C" void FUN_00179444(nn::Result result, unsigned int pc)
{
    FatalErrInfo& info = DAT_0079c0c8;
    info.revisionHigh = 0;
    info.revisionLow = 0xF106;
    info.errorType = 5;
    info.linkRegister = pc;
    info.fatalResult = result;
    FUN_00161080(info);
    FUN_00193cf4();
}
