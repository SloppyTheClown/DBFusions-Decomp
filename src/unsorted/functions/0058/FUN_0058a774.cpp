extern "C" int FUN_0041ece8();
extern "C" int FUN_0058dd9c(int a, unsigned char* b);

extern "C" int FUN_0058a774(unsigned char* param) {
    int v = (*param & 0xf) - 8;
    if ((unsigned int)v > 6u)
        return 0;
    int r = FUN_0041ece8();
    return FUN_0058dd9c(r, param) + 0x58;
}
