// Same code as FUN_004c9720 (src/unsorted/functions/004c/FUN_004c9720.cpp): its source with the
// placeholder names of this copy's callees and data.
extern "C" void FUN_004c6120(void* a, float* b);

extern "C" float FUN_004c9978(void* a, float f) {
    float result = f;
    FUN_004c6120(a, &result);
    return result;
}
