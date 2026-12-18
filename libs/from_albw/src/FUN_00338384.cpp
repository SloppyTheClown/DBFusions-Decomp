// armcc: 4.1
// armcc-flags: --cpu=ARM1176JZ-S
// 0x338384. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003DDBD0.cpp (ALBW 0x003DDBD0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
namespace nn { namespace os {
class CriticalSection {
public:
    void FUN_001601c8();
    void FUN_00160204();
    struct ScopedLock {
        CriticalSection* cs;
        ScopedLock(CriticalSection* c) : cs(c) { cs->FUN_001601c8(); }
        ~ScopedLock() { cs->FUN_00160204(); }
    };
};

} namespace snd { namespace CTR {
enum AuxBusId { AuxBusA, AuxBusB };

typedef void (*AuxCallback)(int* const*, unsigned, void*);

class MasterManagerImpl {
public:
    void FUN_00338384(AuxBusId bus, unsigned buffer);
private:
    bool mInitialized;
    unsigned char mReserved[0x13];
    AuxCallback mCallbacks[2];
    void* mCallbackArgs[2];
    unsigned char mReserved24[0x10];
    os::CriticalSection mLock;
};

void MasterManagerImpl::FUN_00338384(AuxBusId bus, unsigned buffer)
{
    if (mInitialized) {
        os::CriticalSection::ScopedLock lock(&mLock);
        if (mCallbacks[bus]) {
            int* samples[] = {
                reinterpret_cast<int*>(buffer),
                reinterpret_cast<int*>(buffer + 0x280),
                reinterpret_cast<int*>(buffer + 0x500),
                reinterpret_cast<int*>(buffer + 0x780)
            };
            mCallbacks[bus](samples, 160, mCallbackArgs[bus]);
        }
    }
}
} } }
