extern "C" void FUN_004f863c(int value);

extern "C" void FUN_00461cfc(int* value) {
    if (*value != -1) {
        FUN_004f863c(*value);
        *value = -1;
    }
}
