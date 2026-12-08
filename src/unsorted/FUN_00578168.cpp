extern "C" void FUN_00578168(unsigned int* obj, unsigned int value) {
    unsigned int stored = *obj;
    value = (value << 14) >> 14;
    stored = (stored >> 18) << 18;
    *obj = value | stored;
}
