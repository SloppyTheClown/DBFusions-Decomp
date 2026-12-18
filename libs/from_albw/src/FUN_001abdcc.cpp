// armcc: 4.1
// armcc-flags: --cpu=ARM1176JZ-S
// 0x1ABDCC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003C8968.cpp (ALBW 0x003C8968), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
namespace nn { namespace fs { namespace CTR { namespace MPCore { namespace detail {
void FUN_00193388(bool enabled);

class IFile {
public:
    virtual unsigned Read(int*, long long, void*, unsigned) = 0;
    virtual unsigned Write(int*, long long, const void*, unsigned, bool) = 0;
};

class UserFileSystem {
public:
    static unsigned FUN_001abdcc(int* written, void* file, long long offset,
                                 const void* data, unsigned size, bool flush);
};

unsigned UserFileSystem::FUN_001abdcc(int* written, void* file, long long offset,
                                      const void* data, unsigned size, bool flush)
{
    if (!written || !file || !data)
        return 0xE0E046BC;
    FUN_00193388(false);
    return static_cast<IFile*>(file)->Write(written, offset, data, size, flush);
}
} } } } }
