extern "C" void FUN_004c6120(void* a, float* b);

extern "C" float FUN_004c9720(void* a, float f) {
    float result = f;
    FUN_004c6120(a, &result);
    return result;
}
