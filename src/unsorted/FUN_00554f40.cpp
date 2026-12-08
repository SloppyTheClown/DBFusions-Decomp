// 0x545F40: copies three words from the source struct (offsets 0x00-0x0C)
// into the destination struct at_554f40 offsets 0x64-0x6C.
struct Source_554f40 {
    int v0;
    int v1;
    int v2;
};

struct Dest_554f40 {
    int pad[25];  // 0x00-0x63
    int v0;       // +0x64
    int v1;       // +0x68
    int v2;       // +0x6C
};

extern "C" void FUN_00554f40(Dest_554f40* dst, const Source_554f40* src) {
    dst->v0 = src->v0;
    dst->v1 = src->v1;
    dst->v2 = src->v2;
}
