// 0x57DB78: wrapper that tail-calls the decoder at 0x57D99C, passing the
// output pointer advanced by 0x0C, a length of 8, and the source array.
extern "C" void FUN_0057d99c(char* out, int count, const unsigned short* src);

struct Obj_57db78 {
    char unknown_00[0xc];
    char field_0c;
};

extern "C" void FUN_0057db78(Obj_57db78* out, const unsigned short* src) {
    FUN_0057d99c(&out->field_0c, 8, src);
}
