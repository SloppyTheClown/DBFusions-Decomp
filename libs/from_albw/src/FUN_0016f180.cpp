// armcc: 4.1
// 0x16F180. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0048C258_replace_prov1.cpp (ALBW 0x0048C258), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct PtrArray0048C258 {
    int count;
    int capacity;
    void** items;
    typedef int (*Compare)(const void*, const void*);
    void FUN_0016f180(Compare cmp);
};
void PtrArray0048C258::FUN_0016f180(Compare cmp)
{
    void** p = items;
    if (count <= 1)
        return;
    int lo = 0;
    int hi = count - 1;
    for (;;) {
        int last = lo;
        for (int i = lo; i < hi; i++) {
            if (cmp(p[i], p[i + 1]) > 0) {
                void* t = p[i + 1];
                p[i + 1] = p[i];
                p[i] = t;
                last = i;
            }
        }
        hi = last;
        if (lo == hi)
            break;
        for (int i = hi; i > lo; i--) {
            if (cmp(p[i], p[i - 1]) < 0) {
                void* t = p[i - 1];
                p[i - 1] = p[i];
                p[i] = t;
                last = i;
            }
        }
        lo = last;
        if (lo == hi)
            break;
    }
}
