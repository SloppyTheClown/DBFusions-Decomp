extern "C" void FUN_00100094(void* a, void* b, void* c, int d, int e);

extern "C" int DAT_0071ff88;
extern "C" int DAT_00616f1c;

extern "C" void FUN_0057a760(void* p1, void* p2, unsigned short* p3) {
    FUN_00100094(p1, p2, &DAT_00616f1c, DAT_0071ff88, p3[1] + 1);
}
