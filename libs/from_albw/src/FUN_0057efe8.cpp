// armcc: 4.1
// 0x57EFE8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/00564314.cpp (ALBW 0x00564314), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct PathCursor {
    char prefix[8];
    const unsigned short* component;

    bool isTrailingSlash() const { const unsigned short* p = component; return !p[0] && p[-1] == '/'; }
    bool isCurrent() const { const unsigned short* p = component; return p[0] == '.' && !p[1]; }
    bool isParent() const { const unsigned short* p = component; return p[0] == '.' && p[1] == '.' && !p[2]; }
};
extern "C" bool FUN_0057efe8(const PathCursor* self)
{
    return self->isTrailingSlash() || self->isCurrent() || self->isParent();
}
