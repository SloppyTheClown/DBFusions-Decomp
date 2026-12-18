// armcc: 5.04
// armcc-flags: -O2 --gnu
// 0x57EB64. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/00563ED4_replace_flags_1128.cpp (ALBW 0x00563ED4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned u32;
extern "C" void FUN_00301e60(void*, u32);
namespace nn { namespace cec { namespace CTR {
struct MessageHeader { u32 words[24]; };

struct MessageBox {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual u32 read(void*, u32, u32*, u32, u32, u32);
    u32 FUN_0057eb64(MessageHeader* header, u32 message);
};

u32 MessageBox::FUN_0057eb64(MessageHeader* header, u32 message) {
    if (message == 0)
        return 0xe0e10bfd;
    u32 readSize = 0;
    FUN_00301e60(header, sizeof(*header));
    u32 result = read(header, sizeof(*header), &readSize, message, 2, 18);
    if ((result & 0x3ffu) != 0x3f7u && readSize == 0)
        result = 0xc8810bef;
    return result;
}
}}}
